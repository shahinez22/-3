object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 175
  ClientWidth = 217
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object Label1: TLabel
    Left = 32
    Top = 8
    Width = 143
    Height = 23
    Caption = #1606#1592#1575#1605' '#1575#1604#1581#1587#1575#1576' '#1575#1604#1576#1606#1603#1610
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -17
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label2: TLabel
    Left = 163
    Top = 38
    Width = 50
    Height = 28
    Caption = #1575#1604#1605#1576#1604#1594
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -20
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object EditMontant: TEdit
    Left = 8
    Top = 72
    Width = 205
    Height = 36
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -20
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold, fsItalic]
    ParentFont = False
    TabOrder = 0
    Text = #1575#1583#1582#1604' '#1575#1604#1605#1576#1604#1594' '
  end
  object BtnRetirer: TButton
    Left = 8
    Top = 129
    Width = 75
    Height = 25
    Caption = #1587#1581#1576
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -15
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 1
    OnClick = BtnRetirerClick
  end
  object BtnDeposer: TButton
    Left = 122
    Top = 128
    Width = 75
    Height = 25
    Caption = #1575#1610#1583#1575#1593
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -17
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 2
    OnClick = BtnDeposerClick
  end
end

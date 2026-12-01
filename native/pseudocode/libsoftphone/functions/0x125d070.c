// rea decompile_all
// name: FUN_0125d070
// address: 0x125d070
// body: available
// range: 0x125d070-0x125dcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125d070(long param_1,undefined8 param_2,byte *param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint6 uVar9;
  uint uVar10;
  uint6 uVar11;
  ushort local_b8;
  ushort local_b6;
  ushort local_b4;
  ushort local_b2;
  undefined2 local_b0;
  ushort local_ae;
  ushort local_ac;
  ushort local_aa;
  ushort local_a8;
  ushort local_a6;
  ushort local_a4;
  ushort local_a2;
  undefined2 local_a0;
  ushort local_9e;
  ushort local_9c;
  ushort local_9a;
  ushort local_98;
  undefined2 local_96;
  ushort local_94;
  ushort local_92;
  ushort local_90;
  ushort local_8e;
  ushort local_8c;
  ushort local_8a;
  ushort local_88;
  undefined2 local_86;
  ushort local_84;
  ushort local_82;
  ushort local_80;
  ushort local_7e;
  undefined2 local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  undefined2 local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  undefined2 local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  undefined2 local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  ushort local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;
  ushort local_2a;
  ushort local_28;
  ushort local_26;
  ushort local_24;
  undefined2 local_22;
  
  FUN_0125dcb0(param_1,param_2,&local_30,&local_38,&local_48,&local_40,&local_50,&local_b8);
  if (*(char *)(param_1 + 0x2f0) == '\0') {
    *param_3 = (byte)(local_30 >> 2) & 0xf | 0xd0;
    param_3[2] = (char)local_2c << 3 | (byte)(local_2a >> 2) & 7;
    param_3[1] = (byte)local_2e & 0x3f | (char)local_30 << 6;
    param_3[4] = (char)local_26 << 6 | (byte)((local_24 & 7) << 3) | (byte)local_22 & 7;
    param_3[3] = (char)local_2a << 6 | (byte)((local_28 & 0xf) << 2) | (byte)(local_26 >> 2) & 3;
    param_3[5] = (char)local_38 << 1 | (byte)(local_48 >> 1) & 1;
    param_3[6] = (char)local_48 << 7 | (byte)((local_40 & 3) << 5) | (byte)(local_50 >> 1) & 0x1f;
    param_3[7] = (char)local_50 << 7 | (byte)((local_b8 & 7) << 4) | (byte)((local_b6 & 7) << 1) |
                 (byte)(local_b4 >> 2) & 1;
    param_3[8] = (char)local_b4 << 6 | (byte)((local_b2 & 7) << 3) | (byte)local_b0 & 7;
    param_3[9] = (char)local_ae << 5 | (byte)((local_ac & 7) << 2) | (byte)(local_aa >> 1) & 3;
    param_3[0xc] = (char)local_36 << 1 | (byte)(local_46 >> 1) & 1;
    param_3[10] = (char)local_aa << 7 | (byte)((local_a8 & 7) << 4) | (byte)((local_a6 & 7) << 1) |
                  (byte)(local_a4 >> 2) & 1;
    param_3[0xb] = (char)local_a4 << 6 | (byte)((local_a2 & 7) << 3) | (byte)local_a0 & 7;
    param_3[0xe] = (char)local_4e << 7 | (byte)((local_9e & 7) << 4) | (byte)((local_9c & 7) << 1) |
                   (byte)(local_9a >> 2) & 1;
    param_3[0xd] = (char)local_46 << 7 | (byte)((local_3e & 3) << 5) | (byte)(local_4e >> 1) & 0x1f;
    param_3[0x10] = (char)local_94 << 5 | (byte)((local_92 & 7) << 2) | (byte)(local_90 >> 1) & 3;
    param_3[0xf] = (char)local_9a << 6 | (byte)((local_98 & 7) << 3) | (byte)local_96 & 7;
    param_3[0x11] =
         (char)local_90 << 7 | (byte)((local_8e & 7) << 4) | (byte)((local_8c & 7) << 1) |
         (byte)(local_8a >> 2) & 1;
    param_3[0x12] = (char)local_8a << 6 | (byte)((local_88 & 7) << 3) | (byte)local_86 & 7;
    param_3[0x13] = (char)local_34 << 1 | (byte)(local_44 >> 1) & 1;
    param_3[0x15] =
         (char)local_4c << 7 | (byte)((local_84 & 7) << 4) | (byte)((local_82 & 7) << 1) |
         (byte)(local_80 >> 2) & 1;
    param_3[0x16] = (char)local_80 << 6 | (byte)((local_7e & 7) << 3) | (byte)local_7c & 7;
    param_3[0x17] = (char)local_7a << 5 | (byte)((local_78 & 7) << 2) | (byte)(local_76 >> 1) & 3;
    param_3[0x14] = (char)local_44 << 7 | (byte)((local_3c & 3) << 5) | (byte)(local_4c >> 1) & 0x1f
    ;
    param_3[0x19] = (char)local_70 << 6 | (byte)((local_6e & 7) << 3) | (byte)local_6c & 7;
    param_3[0x1b] = (char)local_42 << 7 | (byte)((local_3a & 3) << 5) | (byte)(local_4a >> 1) & 0x1f
    ;
    param_3[0x1a] = (char)local_32 << 1 | (byte)(local_42 >> 1) & 1;
    param_3[0x18] =
         (char)local_76 << 7 | (byte)((local_74 & 7) << 4) | (byte)((local_72 & 7) << 1) |
         (byte)(local_70 >> 2) & 1;
    param_3[0x1d] = (char)local_66 << 6 | (byte)((local_64 & 7) << 3) | (byte)local_62 & 7;
    param_3[0x1c] =
         (char)local_4a << 7 | (byte)((local_6a & 7) << 4) | (byte)((local_68 & 7) << 1) |
         (byte)(local_66 >> 2) & 1;
    param_3[0x1e] = (char)local_60 << 5 | (byte)((local_5e & 7) << 2) | (byte)(local_5c >> 1) & 3;
    param_3[0x1f] =
         (char)local_5c << 7 | (byte)((local_5a & 7) << 4) | (byte)((local_58 & 7) << 1) |
         (byte)(local_56 >> 2) & 1;
    param_3[0x20] = (char)local_56 << 6 | (byte)((local_54 & 7) << 3) | (byte)local_52 & 7;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2f1);
    *(bool *)(param_1 + 0x2f1) = cVar2 == '\0';
    if (cVar2 == '\0') {
      uVar1 = (local_30 & 0x3f) << 4 | (uint)local_2e << 10;
      *param_3 = (byte)(uVar1 >> 4);
      uVar1 = (uint)(CONCAT24(local_2c,uVar1 << 0x10) >> 0x10);
      uVar9 = CONCAT24(local_98,(uint)(CONCAT24(local_9a,(uint)local_9c << 0x1d) >> 0x13) << 0x10);
      uVar11 = CONCAT24(local_a2,(uint)(CONCAT24(local_a4,(uint)local_a6 << 0x1d) >> 0x13) << 0x10);
      uVar4 = (uint)(CONCAT24(local_28,(uint)(CONCAT24(local_2a,(uVar1 >> 5) << 0x10) >> 0x15) <<
                                       0x10) >> 0x10);
      param_3[1] = (byte)(uVar1 >> 0xc);
      uVar1 = (uint)(CONCAT24(local_b2,(uint)(CONCAT24(local_b4,(uint)local_b6 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[7] = (byte)(uVar1 >> 10);
      param_3[10] = (byte)(uVar11 >> 0x1a);
      uVar5 = (uint)(CONCAT24(local_88,(uint)(CONCAT24(local_8a,(uint)local_8c << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar6 = (uint)(CONCAT24(local_24,(uint)(CONCAT24(local_26,(uVar4 >> 4) << 0x10) >> 0x14) <<
                                       0x10) >> 0x10);
      param_3[0xe] = (byte)(uVar9 >> 0x1a);
      uVar7 = (uint)(CONCAT24(local_36,(uint)(CONCAT24(local_a0,(uint)(uVar11 >> 0x13) << 0x10) >>
                                             0x13) << 0x10) >> 0x10);
      uVar8 = (uint)(CONCAT24(local_38,(uint)(CONCAT24(local_22,(uVar6 >> 3) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[2] = (byte)(uVar4 >> 10);
      uVar10 = (uint)(CONCAT24(local_ac,(uint)(CONCAT24(local_ae,(uint)(CONCAT24(local_b0,(uVar1 >> 
                                                  3) << 0x10) >> 0x13) << 0x10) >> 0x13) << 0x10) >>
                     0x10);
      param_3[0xb] = (byte)(uVar7 >> 0xc);
      param_3[3] = (byte)(uVar6 >> 10);
      uVar1 = (uint)(CONCAT24(local_50,(uint)(CONCAT24(local_40,(uint)(CONCAT24(local_48,(uVar8 >> 7
                                                                                         ) << 0x10)
                                                                      >> 0x12) << 0x10) >> 0x12) <<
                                       0x10) >> 0x19) & 0x1fff;
      param_3[8] = (byte)(uVar10 >> 9);
      uVar4 = (uint)(CONCAT24(local_4e,(uint)(CONCAT24(local_3e,(uint)(CONCAT24(local_46,(uVar7 >> 7
                                                                                         ) << 0x10)
                                                                      >> 0x12) << 0x10) >> 0x12) <<
                                       0x10) >> 0x19) & 0x1fff;
      param_3[9] = (byte)(CONCAT24(local_a8,(uint)(CONCAT24(local_aa,(uVar10 >> 3) << 0x10) >> 0x13)
                                            << 0x10) >> 0x1b);
      uVar6 = (uint)(CONCAT24(local_92,(uint)(CONCAT24(local_94,(uint)(CONCAT24(local_96,(uint)(
                                                  uVar9 >> 0x13) << 0x10) >> 0x13) << 0x10) >> 0x13)
                                       << 0x10) >> 0x10);
      param_3[5] = (byte)uVar1;
      param_3[0xc] = (byte)uVar4;
      param_3[4] = (byte)(uVar8 >> 0xc);
      uVar7 = (uint)(CONCAT24(local_34,(uint)(CONCAT24(local_86,(uVar5 >> 3) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[6] = (byte)(uVar1 >> 8) | (byte)(((uint)local_b8 << 0xd) >> 8);
      param_3[0xd] = (byte)(uVar4 >> 8) | (byte)(((uint)local_9e << 0xd) >> 8);
      param_3[0xf] = (byte)(uVar6 >> 9);
      param_3[0x10] =
           (byte)(CONCAT24(local_8e,(uint)(CONCAT24(local_90,(uVar6 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      uVar4 = (uint)(CONCAT24(local_7e,(uint)(CONCAT24(local_80,(uint)local_82 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x11] = (byte)(uVar5 >> 10);
      uVar1 = (uint)(CONCAT24(local_4c,(uint)(CONCAT24(local_3c,(uint)(CONCAT24(local_44,(uVar7 >> 7
                                                                                         ) << 0x10)
                                                                      >> 0x12) << 0x10) >> 0x12) <<
                                       0x10) >> 0x19) & 0x1fff;
      param_3[0x13] = (byte)uVar1;
      uVar5 = (uint)(CONCAT24(local_6e,(uint)(CONCAT24(local_70,(uint)local_72 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar6 = (uint)(CONCAT24(local_64,(uint)(CONCAT24(local_66,(uint)local_68 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar8 = (uint)(CONCAT24(local_78,(uint)(CONCAT24(local_7a,(uint)(CONCAT24(local_7c,(uVar4 >> 3
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x12] = (byte)(uVar7 >> 0xc);
      uVar7 = (uint)(CONCAT24(local_32,(uint)(CONCAT24(local_6c,(uVar5 >> 3) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x15] = (byte)(uVar4 >> 10);
      param_3[0x14] = (byte)(uVar1 >> 8) | (byte)(((uint)local_84 << 0xd) >> 8);
      param_3[0x16] = (byte)(uVar8 >> 9);
      param_3[0x17] =
           (byte)(CONCAT24(local_74,(uint)(CONCAT24(local_76,(uVar8 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      uVar4 = (uint)(CONCAT24(local_5e,(uint)(CONCAT24(local_60,(uint)(CONCAT24(local_62,(uVar6 >> 3
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x18] = (byte)(uVar5 >> 10);
      uVar1 = (uint)(CONCAT24(local_4a,(uint)(CONCAT24(local_3a,(uint)(CONCAT24(local_42,(uVar7 >> 7
                                                                                         ) << 0x10)
                                                                      >> 0x12) << 0x10) >> 0x12) <<
                                       0x10) >> 0x19) & 0x1fff;
      param_3[0x19] = (byte)(uVar7 >> 0xc);
      param_3[0x1a] = (byte)uVar1;
      uVar5 = (uint)(CONCAT24(local_54,(uint)(CONCAT24(local_56,(uint)local_58 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x1c] = (byte)(uVar6 >> 10);
      param_3[0x1d] = (byte)(uVar4 >> 9);
      param_3[0x1b] = (byte)(uVar1 >> 8) | (byte)(((uint)local_6a << 0xd) >> 8);
      bVar3 = (byte)(CONCAT24(local_52,(uVar5 >> 3) << 0x10) >> 0x1f) & 0xf;
      param_3[0x1e] =
           (byte)(CONCAT24(local_5a,(uint)(CONCAT24(local_5c,(uVar4 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      param_3[0x1f] = (byte)(uVar5 >> 10);
      param_3[0x20] = bVar3;
      *(byte *)(param_1 + 0x2f2) = bVar3;
    }
    else {
      uVar1 = (uint)(CONCAT24(local_2a,(uint)local_2c << 0x1b) >> 0x10);
      uVar4 = (uint)(CONCAT24(local_48,(uint)local_38 << 0x19) >> 0x10);
      *param_3 = (byte)(((uint)local_30 << 10 & 0xffc0 | (*(byte *)(param_1 + 0x2f2) & 0xf) << 6) >>
                       6);
      uVar5 = (uint)(CONCAT24(local_26,(uint)(CONCAT24(local_28,(uVar1 >> 5) << 0x10) >> 0x14) <<
                                       0x10) >> 0x10);
      param_3[1] = (byte)(((uint)local_2e << 10) >> 8) |
                   (byte)((((uint)local_30 << 10 & 0xffc0) >> 6) >> 8);
      uVar6 = (uint)(CONCAT24(local_50,(uint)(CONCAT24(local_40,(uVar4 >> 2) << 0x10) >> 0x12) <<
                                       0x10) >> 0x10);
      param_3[5] = (byte)(uVar4 >> 9);
      uVar4 = (uint)(CONCAT24(local_46,(uint)local_36 << 0x19) >> 0x10);
      param_3[3] = (byte)(uVar5 >> 10);
      uVar7 = (uint)(CONCAT24(local_aa,(uint)(CONCAT24(local_ac,(uint)local_ae << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[2] = (byte)(uVar1 >> 0xb);
      param_3[6] = (byte)(uVar6 >> 0xd);
      param_3[4] = (byte)(CONCAT24(local_22,(uint)(CONCAT24(local_24,(uVar5 >> 4) << 0x10) >> 0x13)
                                            << 0x10) >> 0x1b);
      uVar1 = (uint)(CONCAT24(local_b4,(uint)(CONCAT24(local_b6,(uint)(CONCAT24(local_b8,(uVar6 >> 6
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar5 = (uint)(CONCAT24(local_4e,(uint)(CONCAT24(local_3e,(uVar4 >> 2) << 0x10) >> 0x12) <<
                                       0x10) >> 0x10);
      uVar6 = (uint)(CONCAT24(local_90,(uint)(CONCAT24(local_92,(uint)local_94 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar8 = (uint)(CONCAT24(local_a4,(uint)(CONCAT24(local_a6,(uint)(CONCAT24(local_a8,(uVar7 >> 3
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[7] = (byte)(uVar1 >> 9);
      param_3[8] = (byte)(CONCAT24(local_b0,(uint)(CONCAT24(local_b2,(uVar1 >> 3) << 0x10) >> 0x13)
                                            << 0x10) >> 0x1b);
      param_3[9] = (byte)(uVar7 >> 10);
      uVar1 = (uint)(CONCAT24(local_9a,(uint)(CONCAT24(local_9c,(uint)(CONCAT24(local_9e,(uVar5 >> 6
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[10] = (byte)(uVar8 >> 9);
      param_3[0xb] = (byte)(CONCAT24(local_a0,(uint)(CONCAT24(local_a2,(uVar8 >> 3) << 0x10) >> 0x13
                                                    ) << 0x10) >> 0x1b);
      uVar7 = (uint)(CONCAT24(local_8a,(uint)(CONCAT24(local_8c,(uint)(CONCAT24(local_8e,(uVar6 >> 3
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0xc] = (byte)(uVar4 >> 9);
      param_3[0xd] = (byte)(uVar5 >> 0xd);
      uVar4 = (uint)(CONCAT24(local_44,(uint)local_34 << 0x19) >> 0x10);
      param_3[0xe] = (byte)(uVar1 >> 9);
      param_3[0xf] = (byte)(CONCAT24(local_96,(uint)(CONCAT24(local_98,(uVar1 >> 3) << 0x10) >> 0x13
                                                    ) << 0x10) >> 0x1b);
      param_3[0x10] = (byte)(uVar6 >> 10);
      param_3[0x11] = (byte)(uVar7 >> 9);
      param_3[0x13] = (byte)(uVar4 >> 9);
      param_3[0x12] =
           (byte)(CONCAT24(local_86,(uint)(CONCAT24(local_88,(uVar7 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      uVar1 = (uint)(CONCAT24(local_4c,(uint)(CONCAT24(local_3c,(uVar4 >> 2) << 0x10) >> 0x12) <<
                                       0x10) >> 0x10);
      uVar4 = (uint)(CONCAT24(local_42,(uint)local_32 << 0x19) >> 0x10);
      param_3[0x14] = (byte)(uVar1 >> 0xd);
      uVar5 = (uint)(CONCAT24(local_76,(uint)(CONCAT24(local_78,(uint)local_7a << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar9 = CONCAT24(local_80,(uint)(CONCAT24(local_82,(uint)(CONCAT24(local_84,(uVar1 >> 6) <<
                                                                                  0x10) >> 0x13) <<
                                                         0x10) >> 0x13) << 0x10);
      uVar1 = (uint)(CONCAT24(local_4a,(uint)(CONCAT24(local_3a,(uVar4 >> 2) << 0x10) >> 0x12) <<
                                       0x10) >> 0x10);
      uVar6 = (uint)(CONCAT24(local_5c,(uint)(CONCAT24(local_5e,(uint)local_60 << 0x1d) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x15] = (byte)(uVar9 >> 0x19);
      uVar7 = (uint)(CONCAT24(local_70,(uint)(CONCAT24(local_72,(uint)(CONCAT24(local_74,(uVar5 >> 3
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      uVar8 = (uint)(CONCAT24(local_66,(uint)(CONCAT24(local_68,(uint)(CONCAT24(local_6a,(uVar1 >> 6
                                                                                         ) << 0x10)
                                                                      >> 0x13) << 0x10) >> 0x13) <<
                                       0x10) >> 0x10);
      param_3[0x16] =
           (byte)(CONCAT24(local_7c,(uint)(CONCAT24(local_7e,(uint)(uVar9 >> 0x13) << 0x10) >> 0x13)
                                    << 0x10) >> 0x1b);
      uVar10 = (uint)(CONCAT24(local_56,(uint)(CONCAT24(local_58,(uint)(CONCAT24(local_5a,(uVar6 >> 
                                                  3) << 0x10) >> 0x13) << 0x10) >> 0x13) << 0x10) >>
                     0x10);
      param_3[0x17] = (byte)(uVar5 >> 10);
      param_3[0x18] = (byte)(uVar7 >> 9);
      param_3[0x1a] = (byte)(uVar4 >> 9);
      param_3[0x19] =
           (byte)(CONCAT24(local_6c,(uint)(CONCAT24(local_6e,(uVar7 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      param_3[0x1c] = (byte)(uVar8 >> 9);
      param_3[0x1b] = (byte)(uVar1 >> 0xd);
      param_3[0x1f] = (byte)(uVar10 >> 9);
      param_3[0x1d] =
           (byte)(CONCAT24(local_62,(uint)(CONCAT24(local_64,(uVar8 >> 3) << 0x10) >> 0x13) << 0x10)
                 >> 0x1b);
      param_3[0x1e] = (byte)(uVar6 >> 10);
      param_3[0x20] =
           (byte)(CONCAT24(local_52,(uint)(CONCAT24(local_54,(uVar10 >> 3) << 0x10) >> 0x13) << 0x10
                          ) >> 0x1b);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_0125c368
// address: 0x125c368
// body: available
// range: 0x125c368-0x125ce47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0125c368(long param_1,byte *param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  ushort local_a8;
  ushort local_a6;
  ushort local_a4;
  ushort local_a2;
  ushort local_a0;
  ushort local_9e;
  ushort local_9c;
  ushort local_9a;
  ushort local_98;
  ushort local_96;
  ushort local_94;
  ushort local_92;
  ushort local_90;
  ushort local_8e;
  ushort local_8c;
  ushort local_8a;
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52;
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
  undefined8 local_38;
  ulong local_30;
  ushort local_28;
  ushort local_26;
  ushort local_24;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  
  if (*(char *)(param_1 + 0x2f0) == '\0') {
    if ((*param_2 & 0xf0) != 0xd0) {
      return 0xffffffff;
    }
    bVar2 = param_2[3];
    bVar3 = param_2[4];
    local_1e = param_2[1] & 0x3f;
    local_20 = (ushort)(param_2[1] >> 6) | (*param_2 & 0xf) << 2;
    local_1c = (ushort)(param_2[2] >> 3);
    local_1a = (ushort)(bVar2 >> 6) | (param_2[2] & 7) << 2;
    local_18 = bVar2 >> 2 & 0xf;
    local_16 = (ushort)(bVar3 >> 6) | (bVar2 & 3) << 2;
    local_14 = bVar3 >> 3 & 7;
    bVar2 = param_2[6];
    bVar4 = param_2[7];
    local_12 = bVar3 & 7;
    local_28 = (ushort)(param_2[5] >> 1);
    bVar3 = param_2[8];
    local_40 = (ushort)(bVar4 >> 7) | (bVar2 & 0x1f) << 1;
    local_a8 = bVar4 >> 4 & 7;
    local_a6 = bVar4 >> 1 & 7;
    local_a4 = (ushort)(bVar3 >> 6) | (bVar4 & 1) << 2;
    local_a2 = bVar3 >> 3 & 7;
    bVar4 = param_2[9];
    bVar5 = param_2[10];
    local_a0 = bVar3 & 7;
    local_9e = (ushort)(bVar4 >> 5);
    local_9c = bVar4 >> 2 & 7;
    local_9a = (ushort)(bVar5 >> 7) | (bVar4 & 3) << 1;
    bVar3 = param_2[0xb];
    local_98 = bVar5 >> 4 & 7;
    local_96 = bVar5 >> 1 & 7;
    local_94 = (ushort)(bVar3 >> 6) | (bVar5 & 1) << 2;
    local_92 = bVar3 >> 3 & 7;
    bVar4 = param_2[0xd];
    bVar5 = param_2[0xe];
    local_90 = bVar3 & 7;
    local_26 = (ushort)(param_2[0xc] >> 1);
    local_3e = (ushort)(bVar5 >> 7) | (bVar4 & 0x1f) << 1;
    bVar3 = param_2[0xf];
    local_8e = bVar5 >> 4 & 7;
    local_38._0_4_ =
         CONCAT22((ushort)(bVar4 >> 7) | (param_2[0xc] & 1) << 1,
                  (ushort)(bVar2 >> 7) | (param_2[5] & 1) << 1);
    local_8c = bVar5 >> 1 & 7;
    local_8a = (ushort)(bVar3 >> 6) | (bVar5 & 1) << 2;
    local_88 = bVar3 >> 3 & 7;
    bVar5 = param_2[0x10];
    bVar6 = param_2[0x11];
    local_86 = bVar3 & 7;
    local_84 = (ushort)(bVar5 >> 5);
    local_82 = bVar5 >> 2 & 7;
    bVar3 = param_2[0x12];
    local_7e = bVar6 >> 4 & 7;
    local_80 = (ushort)(bVar6 >> 7) | (bVar5 & 3) << 1;
    local_7c = bVar6 >> 1 & 7;
    local_7a = (ushort)(bVar3 >> 6) | (bVar6 & 1) << 2;
    bVar5 = param_2[0x14];
    local_78 = bVar3 >> 3 & 7;
    local_76 = bVar3 & 7;
    bVar3 = param_2[0x15];
    local_74 = bVar3 >> 4 & 7;
    local_38._0_6_ = CONCAT24((ushort)(bVar5 >> 7) | (param_2[0x13] & 1) << 1,(undefined4)local_38);
    bVar6 = param_2[0x16];
    local_24 = (ushort)(param_2[0x13] >> 1);
    local_72 = bVar3 >> 1 & 7;
    local_3c = (ushort)(bVar3 >> 7) | (bVar5 & 0x1f) << 1;
    local_6e = bVar6 >> 3 & 7;
    local_70 = (ushort)(bVar6 >> 6) | (bVar3 & 1) << 2;
    local_6c = bVar6 & 7;
    bVar3 = param_2[0x18];
    bVar6 = param_2[0x17];
    bVar7 = param_2[0x19];
    local_66 = (ushort)(bVar3 >> 7) | (bVar6 & 3) << 1;
    local_68 = bVar6 >> 2 & 7;
    local_6a = (ushort)(bVar6 >> 5);
    local_64 = bVar3 >> 4 & 7;
    local_62 = bVar3 >> 1 & 7;
    local_60 = (ushort)(bVar7 >> 6) | (bVar3 & 1) << 2;
    local_5e = bVar7 >> 3 & 7;
    bVar3 = param_2[0x1b];
    bVar6 = param_2[0x1c];
    local_5c = bVar7 & 7;
    local_22 = (ushort)(param_2[0x1a] >> 1);
    local_3a = (ushort)(bVar6 >> 7) | (bVar3 & 0x1f) << 1;
    bVar7 = param_2[0x1d];
    local_5a = bVar6 >> 4 & 7;
    local_58 = bVar6 >> 1 & 7;
    local_56 = (ushort)(bVar7 >> 6) | (bVar6 & 1) << 2;
    local_54 = bVar7 >> 3 & 7;
    bVar6 = param_2[0x1e];
    local_52 = bVar7 & 7;
    bVar7 = param_2[0x1f];
    local_38 = CONCAT26((ushort)(bVar3 >> 7) | (param_2[0x1a] & 1) << 1,(undefined6)local_38);
    local_4e = bVar6 >> 2 & 7;
    bVar8 = param_2[0x20];
    local_4a = bVar7 >> 4 & 7;
    local_30 = (ulong)CONCAT16(bVar3 >> 5,
                               (uint6)CONCAT14(bVar5 >> 5,
                                               (uint)CONCAT12(bVar4 >> 5,(ushort)(bVar2 >> 5)))) &
               0x3000300030003;
    local_4c = (ushort)(bVar7 >> 7) | (bVar6 & 3) << 1;
    local_50 = (ushort)(bVar6 >> 5);
    local_48 = bVar7 >> 1 & 7;
    local_46 = (ushort)(bVar8 >> 6) | (bVar7 & 1) << 2;
    local_44 = bVar8 >> 3 & 7;
    local_42 = bVar8 & 7;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x2f1);
    *(bool *)(param_1 + 0x2f1) = cVar1 == '\0';
    if (cVar1 == '\0') {
      bVar2 = param_2[2];
      local_20 = *param_2 & 0x3f;
      bVar3 = param_2[3];
      local_1e = (ushort)(*param_2 >> 6) | (param_2[1] & 0xf) << 2;
      local_1a = bVar2 >> 1 & 0x1f;
      local_1c = (ushort)(param_2[1] >> 4) | (bVar2 & 1) << 4;
      local_18 = (ushort)(bVar2 >> 6) | (bVar3 & 3) << 2;
      local_16 = bVar3 >> 2 & 0xf;
      bVar2 = param_2[4];
      bVar4 = param_2[5];
      local_14 = (ushort)(bVar3 >> 6) | (bVar2 & 1) << 2;
      local_12 = bVar2 >> 1 & 7;
      local_28 = (ushort)(bVar2 >> 4) | (bVar4 & 7) << 4;
      local_40 = (ushort)(bVar4 >> 7) | (param_2[6] & 0x1f) << 1;
      bVar2 = param_2[7];
      bVar3 = param_2[8];
      local_a6 = bVar2 & 7;
      local_a4 = bVar2 >> 3 & 7;
      local_a8 = (ushort)(param_2[6] >> 5);
      local_a2 = (ushort)(bVar2 >> 6) | (bVar3 & 1) << 2;
      bVar2 = param_2[9];
      local_a0 = bVar3 >> 1 & 7;
      local_9e = bVar3 >> 4 & 7;
      bVar5 = param_2[10];
      local_9a = bVar2 >> 2 & 7;
      local_98 = (ushort)(bVar2 >> 5);
      local_96 = bVar5 & 7;
      local_9c = (ushort)(bVar3 >> 7) | (bVar2 & 3) << 1;
      local_94 = bVar5 >> 3 & 7;
      bVar2 = param_2[0xb];
      bVar3 = param_2[0xc];
      local_92 = (ushort)(bVar5 >> 6) | (bVar2 & 1) << 2;
      local_90 = bVar2 >> 1 & 7;
      local_26 = (ushort)(bVar2 >> 4) | (bVar3 & 7) << 4;
      local_3e = (ushort)(bVar3 >> 7) | (param_2[0xd] & 0x1f) << 1;
      bVar2 = param_2[0xe];
      bVar5 = param_2[0xf];
      local_8c = bVar2 & 7;
      local_8a = bVar2 >> 3 & 7;
      local_8e = (ushort)(param_2[0xd] >> 5);
      local_88 = (ushort)(bVar2 >> 6) | (bVar5 & 1) << 2;
      bVar2 = param_2[0x10];
      local_86 = bVar5 >> 1 & 7;
      local_84 = bVar5 >> 4 & 7;
      bVar6 = param_2[0x11];
      local_82 = (ushort)(bVar5 >> 7) | (bVar2 & 3) << 1;
      local_80 = bVar2 >> 2 & 7;
      local_7e = (ushort)(bVar2 >> 5);
      local_7c = bVar6 & 7;
      local_7a = bVar6 >> 3 & 7;
      bVar2 = param_2[0x12];
      bVar5 = param_2[0x13];
      local_78 = (ushort)(bVar6 >> 6) | (bVar2 & 1) << 2;
      local_76 = bVar2 >> 1 & 7;
      local_24 = (ushort)(bVar2 >> 4) | (bVar5 & 7) << 4;
      local_3c = (ushort)(bVar5 >> 7) | (param_2[0x14] & 0x1f) << 1;
      bVar2 = param_2[0x15];
      bVar6 = param_2[0x16];
      local_72 = bVar2 & 7;
      local_6a = bVar6 >> 4 & 7;
      local_74 = (ushort)(param_2[0x14] >> 5);
      local_6e = (ushort)(bVar2 >> 6) | (bVar6 & 1) << 2;
      local_6c = bVar6 >> 1 & 7;
      bVar7 = param_2[0x17];
      bVar8 = param_2[0x18];
      local_70 = bVar2 >> 3 & 7;
      local_66 = bVar7 >> 2 & 7;
      local_68 = (ushort)(bVar6 >> 7) | (bVar7 & 3) << 1;
      local_64 = (ushort)(bVar7 >> 5);
      local_62 = bVar8 & 7;
      local_60 = bVar8 >> 3 & 7;
      bVar2 = param_2[0x19];
      bVar6 = param_2[0x1a];
      local_5e = (ushort)(bVar8 >> 6) | (bVar2 & 1) << 2;
      local_22 = (ushort)(bVar2 >> 4) | (bVar6 & 7) << 4;
      local_5c = bVar2 >> 1 & 7;
      local_3a = (ushort)(bVar6 >> 7) | (param_2[0x1b] & 0x1f) << 1;
      bVar2 = param_2[0x1c];
      bVar7 = param_2[0x1d];
      local_58 = bVar2 & 7;
      local_5a = (ushort)(param_2[0x1b] >> 5);
      local_56 = bVar2 >> 3 & 7;
      local_50 = bVar7 >> 4 & 7;
      local_54 = (ushort)(bVar2 >> 6) | (bVar7 & 1) << 2;
      bVar2 = param_2[0x1e];
      local_52 = bVar7 >> 1 & 7;
      local_38 = (ulong)CONCAT16(bVar6 >> 3,
                                 (uint6)CONCAT14(bVar5 >> 3,
                                                 (uint)CONCAT12(bVar3 >> 3,(ushort)(bVar4 >> 3)))) &
                 0x3000300030003;
      local_30 = (ulong)CONCAT16(bVar6 >> 5,
                                 (uint6)CONCAT14(bVar5 >> 5,
                                                 (uint)CONCAT12(bVar3 >> 5,(ushort)(bVar4 >> 5)))) &
                 0x3000300030003;
      local_4e = (ushort)(bVar7 >> 7) | (bVar2 & 3) << 1;
      local_4c = bVar2 >> 2 & 7;
      bVar3 = param_2[0x1f];
      local_4a = (ushort)(bVar2 >> 5);
      bVar2 = param_2[0x20];
      local_48 = bVar3 & 7;
      local_46 = bVar3 >> 3 & 7;
      local_44 = (ushort)(bVar3 >> 6) | (bVar2 & 1) << 2;
      local_42 = bVar2 >> 1 & 7;
      *(byte *)(param_1 + 0x2f2) = bVar2 >> 4;
    }
    else {
      bVar2 = param_2[2];
      uVar9 = (uint)*(byte *)(param_1 + 0x2f2) | (uint)*param_2 << 4;
      bVar3 = param_2[3];
      local_20 = (ushort)uVar9 & 0x3f;
      local_1c = param_2[1] & 0x1f;
      local_1a = (ushort)(param_2[1] >> 5) | (bVar2 & 3) << 3;
      local_1e = (ushort)(uVar9 >> 6);
      local_16 = (ushort)(bVar2 >> 6) | (bVar3 & 3) << 2;
      local_14 = bVar3 >> 2 & 7;
      bVar4 = param_2[5];
      local_18 = bVar2 >> 2 & 0xf;
      bVar2 = param_2[6];
      local_12 = (ushort)(bVar3 >> 5);
      local_28 = param_2[4] & 0x7f;
      local_40 = (ushort)(bVar4 >> 3) | (bVar2 & 1) << 5;
      bVar3 = param_2[8];
      bVar5 = param_2[7];
      local_a8 = bVar2 >> 1 & 7;
      local_a6 = bVar2 >> 4 & 7;
      local_a2 = bVar5 >> 2 & 7;
      local_a0 = (ushort)(bVar5 >> 5);
      local_9e = bVar3 & 7;
      local_a4 = (ushort)(bVar2 >> 7) | (bVar5 & 3) << 1;
      bVar2 = param_2[9];
      local_9c = bVar3 >> 3 & 7;
      bVar5 = param_2[10];
      local_9a = (ushort)(bVar3 >> 6) | (bVar2 & 1) << 2;
      local_98 = bVar2 >> 1 & 7;
      local_96 = bVar2 >> 4 & 7;
      local_94 = (ushort)(bVar2 >> 7) | (bVar5 & 3) << 1;
      local_92 = bVar5 >> 2 & 7;
      bVar2 = param_2[0xc];
      local_90 = (ushort)(bVar5 >> 5);
      local_26 = param_2[0xb] & 0x7f;
      bVar3 = param_2[0xd];
      bVar5 = param_2[0xe];
      local_38._0_4_ =
           CONCAT22((ushort)(param_2[0xb] >> 7) | (bVar2 & 1) << 1,
                    (ushort)(param_2[4] >> 7) | (bVar4 & 1) << 1);
      local_3e = (ushort)(bVar2 >> 3) | (bVar3 & 1) << 5;
      local_8e = bVar3 >> 1 & 7;
      local_8c = bVar3 >> 4 & 7;
      local_8a = (ushort)(bVar3 >> 7) | (bVar5 & 3) << 1;
      local_88 = bVar5 >> 2 & 7;
      bVar3 = param_2[0xf];
      local_86 = (ushort)(bVar5 >> 5);
      bVar5 = param_2[0x10];
      local_84 = bVar3 & 7;
      local_82 = bVar3 >> 3 & 7;
      local_7c = bVar5 >> 4 & 7;
      local_80 = (ushort)(bVar3 >> 6) | (bVar5 & 1) << 2;
      bVar3 = param_2[0x11];
      local_7e = bVar5 >> 1 & 7;
      local_7a = (ushort)(bVar5 >> 7) | (bVar3 & 3) << 1;
      local_78 = bVar3 >> 2 & 7;
      local_76 = (ushort)(bVar3 >> 5);
      bVar3 = param_2[0x14];
      bVar5 = param_2[0x13];
      local_24 = param_2[0x12] & 0x7f;
      local_3c = (ushort)(bVar5 >> 3) | (bVar3 & 1) << 5;
      bVar6 = param_2[0x15];
      local_72 = bVar3 >> 4 & 7;
      local_38._0_6_ =
           CONCAT24((ushort)(param_2[0x12] >> 7) | (bVar5 & 1) << 1,(undefined4)local_38);
      local_74 = bVar3 >> 1 & 7;
      local_70 = (ushort)(bVar3 >> 7) | (bVar6 & 3) << 1;
      bVar3 = param_2[0x16];
      local_6e = bVar6 >> 2 & 7;
      local_6c = (ushort)(bVar6 >> 5);
      bVar6 = param_2[0x17];
      local_6a = bVar3 & 7;
      local_64 = bVar6 >> 1 & 7;
      local_66 = (ushort)(bVar3 >> 6) | (bVar6 & 1) << 2;
      local_68 = bVar3 >> 3 & 7;
      bVar3 = param_2[0x18];
      local_62 = bVar6 >> 4 & 7;
      bVar7 = param_2[0x1a];
      local_5e = bVar3 >> 2 & 7;
      local_60 = (ushort)(bVar6 >> 7) | (bVar3 & 3) << 1;
      local_5c = (ushort)(bVar3 >> 5);
      bVar3 = param_2[0x1b];
      local_22 = param_2[0x19] & 0x7f;
      local_3a = (ushort)(bVar7 >> 3) | (bVar3 & 1) << 5;
      bVar6 = param_2[0x1c];
      local_38 = CONCAT26((ushort)(param_2[0x19] >> 7) | (bVar7 & 1) << 1,(undefined6)local_38);
      local_58 = bVar3 >> 4 & 7;
      local_5a = bVar3 >> 1 & 7;
      bVar8 = param_2[0x1d];
      local_56 = (ushort)(bVar3 >> 7) | (bVar6 & 3) << 1;
      local_54 = bVar6 >> 2 & 7;
      local_52 = (ushort)(bVar6 >> 5);
      local_50 = bVar8 & 7;
      bVar3 = param_2[0x1e];
      local_4e = bVar8 >> 3 & 7;
      bVar6 = param_2[0x1f];
      local_4c = (ushort)(bVar8 >> 6) | (bVar3 & 1) << 2;
      local_4a = bVar3 >> 1 & 7;
      local_48 = bVar3 >> 4 & 7;
      local_30 = (ulong)CONCAT16(bVar7 >> 1,
                                 (uint6)CONCAT14(bVar5 >> 1,
                                                 (uint)CONCAT12(bVar2 >> 1,(ushort)(bVar4 >> 1)))) &
                 0x3000300030003;
      local_46 = (ushort)(bVar3 >> 7) | (bVar6 & 3) << 1;
      local_44 = bVar6 >> 2 & 7;
      local_42 = (ushort)(bVar6 >> 5);
    }
  }
  FUN_0125ce48(param_1,&local_20,&local_28,&local_38,&local_30,&local_40,&local_a8,param_3);
  return 0;
}


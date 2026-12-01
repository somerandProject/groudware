// rea decompile_all
// name: FUN_00e295f0
// address: 0xe295f0
// body: available
// range: 0xe295f0-0xe29a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e295f0(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  undefined4 *local_1e0;
  undefined4 local_1d8;
  undefined4 *local_1d0;
  int local_1c8;
  int local_1c0;
  long local_1bc;
  undefined8 local_1b4;
  undefined1 auStack_1a8 [16];
  undefined4 *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  int local_180;
  int local_178;
  long local_174;
  undefined8 local_16c;
  undefined1 auStack_160 [16];
  undefined4 *local_150;
  int local_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined4 *local_120;
  int local_118;
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  int local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar9 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar9) + 0x80;
  iVar10 = (int)uVar9 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar11 = uVar9;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar9 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar9 = uVar9 - 1;
    if (-1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    iVar10 = uVar11 - (uVar9 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar10 * 8 + 0x918) = "isToHeaderMismatch";
  *(uint *)(param_1 + 0x914) = uVar11 + 1;
  local_38 = 7;
  local_40 = "Headers";
  local_50 = &DAT_0027ef35;
  local_48 = 2;
  local_58 = 3;
  local_60 = &DAT_002b0821;
  lVar8 = FUN_0122c160(param_2 + 0x10,&local_40,&local_50,&local_60);
  if (lVar8 == 0) {
    return false;
  }
  local_d0 = local_c4;
  local_c8 = 0;
  local_c4[0] = 0;
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_b0 = (undefined4 *)local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  local_90 = (undefined4 *)local_84;
  local_80 = local_74;
  local_a0 = 0;
  uStack_98 = 0;
  local_88 = 0;
  local_84[0] = 0;
  local_78 = 0;
  local_74[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 00e29740 to 00e29747 has its CatchHandler @ 00e29ab8 */
  FUN_00e3516c(auStack_140,param_1 + 0x28);
                    /* try { // try from 00e29748 to 00e29777 has its CatchHandler @ 00e29ac0 */
  FUN_00e11674(&local_150,param_1);
  local_180 = local_148;
  local_188 = local_150;
  local_150 = (undefined4 *)0x0;
  local_148 = 0;
  FUN_0121c414(&local_1d0,&local_188);
                    /* try { // try from 00e29778 to 00e29787 has its CatchHandler @ 00e29aa8 */
  FUN_00e2bd20(&local_d0,lVar8,&local_1d0);
  FUN_0121c4d4(&local_1d0);
  lVar8 = (long)local_a8;
  if (local_a8 != 0) {
    puVar3 = &DAT_002bc31a;
    if (local_120 != (undefined4 *)0x0) {
      puVar3 = local_120;
    }
    if (local_118 <= local_a8) {
      puVar4 = &DAT_002bc31a;
      if (local_b0 != (undefined4 *)0x0) {
        puVar4 = local_b0;
      }
      pbVar12 = (byte *)((long)puVar4 + lVar8);
      lVar13 = (long)local_118;
      do {
        pbVar12 = pbVar12 + -1;
        if (lVar13 == 0) goto LAB_00e29868;
        bVar5 = *pbVar12;
        bVar6 = *(byte *)((long)puVar3 + lVar13 + -1);
        lVar13 = lVar13 + -1;
        uVar9 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar9 = (uint)bVar5;
        }
        uVar11 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar11 = (uint)bVar6;
        }
      } while (uVar9 == uVar11);
    }
    puVar4 = &DAT_002bc31a;
    if (local_b0 != (undefined4 *)0x0) {
      puVar4 = local_b0;
    }
    if (local_a8 <= local_118) {
      pbVar12 = (byte *)((long)local_118 + (long)puVar3);
      do {
        pbVar12 = pbVar12 + -1;
        if (lVar8 == 0) goto LAB_00e29868;
        bVar5 = *pbVar12;
        bVar6 = *(byte *)((long)puVar4 + lVar8 + -1);
        lVar8 = lVar8 + -1;
        uVar9 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar9 = (uint)bVar5;
        }
        uVar11 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar11 = (uint)bVar6;
        }
      } while (uVar9 == uVar11);
    }
    bVar7 = true;
    goto LAB_00e299f8;
  }
LAB_00e29868:
  local_198 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    local_198 = local_90;
  }
  local_190 = local_88;
                    /* try { // try from 00e29880 to 00e2988f has its CatchHandler @ 00e29aa4 */
  FUN_010a4c58(&local_188,&local_198,0);
  local_1e0 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    local_1e0 = local_100;
  }
  local_1d8 = local_f8;
                    /* try { // try from 00e298a8 to 00e298b7 has its CatchHandler @ 00e29a88 */
  FUN_010a4c58(&local_1d0,&local_1e0,0);
  if (((long)local_180 == 0) == (local_1c8 == 0)) {
    if (local_180 == 0) {
      if (local_178 != local_1c0) goto LAB_00e299cc;
      bVar7 = true;
      if ((((local_174 == local_1bc) && (((uint)local_16c & 0xffff) == ((uint)local_1b4 & 0xffff)))
          && (((uint)((ulong)local_16c >> 0x10) & 0xffff) ==
              ((uint)((ulong)local_1b4 >> 0x10) & 0xffff))) &&
         (((uint)((ulong)local_16c >> 0x20) & 0xffff) == ((uint)((ulong)local_1b4 >> 0x20) & 0xffff)
         )) {
        bVar7 = (short)((ulong)local_16c >> 0x30) == (short)((ulong)local_1b4 >> 0x30);
        goto LAB_00e299c4;
      }
    }
    else {
      puVar3 = &DAT_002bc31a;
      if (local_188 != (undefined4 *)0x0) {
        puVar3 = local_188;
      }
      puVar4 = &DAT_002bc31a;
      if (local_1d0 != (undefined4 *)0x0) {
        puVar4 = local_1d0;
      }
      lVar8 = (long)local_180;
      if (local_180 == local_1c8) {
        do {
          lVar13 = lVar8;
          if (lVar13 == 0) break;
          bVar5 = *(byte *)((long)puVar3 + lVar13 + -1);
          bVar6 = *(byte *)((long)puVar4 + lVar13 + -1);
          uVar9 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar9 = (uint)bVar5;
          }
          uVar11 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar11 = (uint)bVar6;
          }
          lVar8 = lVar13 + -1;
        } while (uVar9 == uVar11);
        bVar7 = lVar13 == 0;
LAB_00e299c4:
        bVar7 = !bVar7;
      }
      else {
LAB_00e299cc:
        bVar7 = true;
      }
    }
  }
  else {
    bVar7 = false;
  }
  FUN_0121c4d4(auStack_1a8);
  FUN_0121c4d4(&local_1d0);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(&local_188);
LAB_00e299f8:
  FUN_008bf8bc(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(&local_100);
  FUN_008bf8bc(auStack_110);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_008bf8bc(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_008bf8bc(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return bVar7;
}


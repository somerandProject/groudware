// rea decompile_all
// name: FUN_010f80cc
// address: 0x10f80cc
// body: available
// range: 0x10f80cc-0x10f84ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f80cc(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  int local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  undefined4 local_68;
  
  puVar3 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
  }
  local_90 = (void *)0x0;
  local_88 = 0;
  iStack_78 = *(int *)(param_1 + 0x20);
  do {
    iVar13 = iStack_78 + -6;
    iVar7 = iStack_78;
    iVar8 = iStack_78;
    if (5 < iStack_78) {
      uVar11 = 6;
      do {
        uVar9 = (long)(int)uVar11 - 1;
        bVar4 = "done.is_null()"[(long)(int)uVar11 + 0xe];
        bVar5 = *(byte *)((long)puVar3 + (long)(int)uVar9 + (long)iVar13);
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        uVar12 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar12 = (uint)bVar4;
        }
        if (uVar10 != uVar12) {
          if (iVar13 == 0) {
            iVar7 = iStack_78;
            break;
          }
          iVar13 = iVar13 + -1;
          uVar9 = 6;
        }
        uVar11 = uVar9 & 0xffffffff;
        iVar7 = iVar13;
      } while ((int)uVar9 != 0);
      iVar8 = iStack_78 + -7;
      if (iStack_78 < 7) {
LAB_010f81c4:
        iVar8 = iStack_78;
      }
      else {
        uVar11 = 7;
        do {
          uVar9 = (long)(int)uVar11 - 1;
          bVar4 = "Accept-Encoding"[(long)(int)uVar11 + 0xf];
          bVar5 = *(byte *)((long)puVar3 + (long)(int)uVar9 + (long)iVar8);
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
          if (uVar10 != uVar12) {
            if (iVar8 == 0) goto LAB_010f81c4;
            iVar8 = iVar8 + -1;
            uVar9 = 7;
          }
          uVar11 = uVar9 & 0xffffffff;
        } while ((int)uVar9 != 0);
      }
    }
    iVar13 = iVar8;
    if (iVar8 < 0) {
      iVar13 = -1;
    }
    if (iVar8 == iStack_78) {
      iVar13 = -1;
    }
    iVar8 = iVar7;
    if (iVar7 <= iVar13) {
      iVar8 = iVar13;
    }
    if (iVar7 != iStack_78) {
      iVar13 = iVar8;
    }
    if (iVar13 < 0) {
      iVar13 = iStack_78;
    }
    local_80 = puVar3;
    if (iVar13 == 0 || iStack_78 == iVar13) break;
    lVar14 = (long)iVar13;
    local_a8 = iStack_78 - iVar13;
    local_b0 = (long)puVar3 + lVar14;
    if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 010f8220 to 010f822f has its CatchHandler @ 010f853c */
      FUN_010f87c0(&local_90,(long)(int)local_88,0,&local_b0);
    }
    else {
      plVar1 = (long *)((long)local_90 + (long)(int)local_88 * 0x10);
      *plVar1 = local_b0;
      *(int *)(plVar1 + 1) = local_a8;
      local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
    }
    do {
      lVar14 = lVar14 + -1;
      if (0x2c < *(byte *)((long)puVar3 + lVar14) ||
          (1L << ((ulong)*(byte *)((long)puVar3 + lVar14) & 0x3f) & 0x100100000200U) == 0) break;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    iStack_78 = iVar13;
  } while( true );
  if ((int)local_88 == 0) {
    iVar13 = *(int *)(param_1 + 0x60);
    if (iVar13 != *(int *)(param_1 + 100)) {
      lVar14 = *(long *)(param_1 + 0x58) + (long)iVar13 * 0x20;
                    /* try { // try from 010f84c0 to 010f84d3 has its CatchHandler @ 010f850c */
      FUN_0121c350(lVar14,param_1 + 8,0,0x7fffffff);
                    /* try { // try from 010f84dc to 010f84e7 has its CatchHandler @ 010f8500 */
      FUN_0121c350(lVar14 + 0x10,param_1 + 0x18,0,0x7fffffff);
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      goto joined_r0x010f84f8;
    }
    FUN_00968fec((long *)(param_1 + 0x58),(long)iVar13,0,param_1 + 8,1);
  }
  else {
    if (iStack_78 != 0) {
      if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 010f82f4 to 010f832f has its CatchHandler @ 010f850c */
        FUN_010f8a70(&local_90,(long)(int)local_88,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)((long)local_90 + (long)(int)local_88 * 0x10);
        puVar6[1] = CONCAT44(uStack_74,iStack_78);
        *puVar6 = puVar3;
        local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
      }
    }
    local_68 = *(undefined4 *)(param_1 + 0x10);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(param_1 + 8);
    }
    uStack_b8 = 0;
                    /* try { // try from 010f8374 to 010f8383 has its CatchHandler @ 010f8520 */
    local_c0 = (undefined4 *)((long)&uStack_b8 + 4);
    FUN_0121c414(&local_b0,&local_70);
    local_68 = 0;
                    /* try { // try from 010f8390 to 010f839b has its CatchHandler @ 010f8510 */
    local_70 = (undefined4 *)((long)&uStack_b8 + 4);
    FUN_0121c414(auStack_a0,&local_70);
    FUN_0121c4d4(&local_c0);
    if ((int)local_88 != 0) {
      lVar14 = (long)(int)local_88 << 4;
      iVar13 = (int)local_88;
      do {
        local_70 = *(undefined4 **)((long)local_90 + lVar14 + -0x10);
        local_68 = *(undefined4 *)((long)local_90 + lVar14 + -8);
        FUN_0121cc9c(auStack_a0,&local_70);
        iVar8 = *(int *)(param_1 + 0x60);
        if (iVar8 == *(int *)(param_1 + 100)) {
                    /* try { // try from 010f83c4 to 010f8433 has its CatchHandler @ 010f8544 */
          FUN_00968fec((long *)(param_1 + 0x58),(long)iVar8,0,&local_b0,1);
        }
        else {
          lVar2 = *(long *)(param_1 + 0x58) + (long)iVar8 * 0x20;
          FUN_0121c350(lVar2,&local_b0,0,0x7fffffff);
                    /* try { // try from 010f8438 to 010f8447 has its CatchHandler @ 010f852c */
          FUN_0121c350(lVar2 + 0x10,auStack_a0,0,0x7fffffff);
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        }
        iVar13 = iVar13 + -1;
        lVar14 = lVar14 + -0x10;
      } while (iVar13 != 0);
    }
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(&local_b0);
  }
joined_r0x010f84f8:
  if ((int)local_88 != 0) {
    local_88 = local_88 & 0xffffffff00000000;
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}


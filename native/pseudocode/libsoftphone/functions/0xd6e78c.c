// rea decompile_all
// name: FUN_00d6e78c
// address: 0xd6e78c
// body: available
// range: 0xd6e78c-0xd6ebef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6e78c(long param_1,int param_2,undefined8 *param_3,undefined4 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined2 *puVar18;
  long lVar19;
  ulong uVar20;
  void *__s;
  long *plVar21;
  long *plVar22;
  void *__s_00;
  uint uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long local_a0;
  uint local_98;
  undefined8 local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  pthread_mutex_t *local_70;
  uint local_68;
  
  FUN_01236a90();
  uVar6 = *(uint *)(param_3 + 1);
  iVar5 = *(int *)(param_1 + 0xa0);
  uVar23 = uVar6;
  if ((int)uVar6 <= (int)*(uint *)(param_1 + 0x13c)) {
    uVar23 = *(uint *)(param_1 + 0x13c);
  }
  uVar7 = *(int *)(param_1 + 0xa4) - iVar5;
  *(uint *)(param_1 + 0x13c) = uVar23;
  if ((int)uVar6 <= (int)uVar7) {
    uVar7 = uVar6;
  }
  __s = (void *)*param_3;
  uVar23 = uVar6;
  if (uVar7 != 0) {
    local_70 = (pthread_mutex_t *)(*(long *)(param_1 + 0x98) + (long)iVar5 * 2);
    local_80 = __s;
    local_78 = uVar7;
    local_68 = uVar7;
    FUN_009e3e18(&local_80,&local_70);
    __s = (void *)((long)__s + (long)(int)uVar7 * 2);
    iVar5 = *(int *)(param_1 + 0xa0) + uVar7;
    *(int *)(param_1 + 0xa0) = iVar5;
    uVar23 = uVar6 - uVar7;
  }
  if (iVar5 != 0) {
    local_80 = *(void **)(param_1 + 0x98);
    local_78 = *(uint *)(param_1 + 0x90);
    local_70 = (pthread_mutex_t *)((long)local_80 + (long)iVar5 * 2);
    local_68 = *(int *)(param_1 + 0xa8) - iVar5;
    FUN_009e3e18(&local_80,&local_70);
    iVar5 = *(int *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(ulong *)(param_1 + 0xa4) =
         CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0xa4) >> 0x20) - iVar5,
                  (int)*(undefined8 *)(param_1 + 0xa4) - iVar5);
  }
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 < (int)uVar6) {
    uVar4 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar6 < 1) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = operator_new__((ulong)uVar4 << 2);
    }
    __s_00 = *(void **)(param_1 + 0x58);
    *(uint *)(param_1 + 0x50) = uVar4;
    *(void **)(param_1 + 0x58) = pvVar11;
    if (iVar5 != 0) {
      memset(__s_00,0,(long)iVar5 << 2);
    }
    if (__s_00 != (void *)0x0) {
      operator_delete__(__s_00);
    }
  }
  iVar5 = *(int *)(param_1 + 0xa8) + uVar6;
  if (iVar5 <= *(int *)(param_1 + 0x90)) {
    iVar5 = *(int *)(param_1 + 0x90);
  }
  FUN_00d776c0(param_1 + 0x90,iVar5);
  local_90 = *(undefined8 *)(param_1 + 0x58);
  local_a0 = *(long *)(param_1 + 0x98) + (long)*(int *)(param_1 + 0xa8) * 2;
  local_98 = uVar6;
  local_88 = uVar6;
  iVar9 = FUN_00d6ec50(param_1,param_2,&local_90,&local_a0,param_4,param_5);
  iVar5 = *(int *)(param_1 + 0xa8);
  if (iVar9 != 0) {
    lVar16 = (long)iVar9;
    lVar13 = *(long *)(param_1 + 0x98);
    lVar12 = *(long *)(param_1 + 0x58);
    if (2 < iVar9 - 1U) {
      lVar3 = lVar16 + iVar5;
      uVar2 = (ulong)(iVar9 - 1U) + 1;
      uVar15 = uVar2 & 0x1fffffffc;
      lVar19 = lVar16 * 4;
      lVar16 = lVar16 - uVar15;
      puVar17 = (undefined8 *)(lVar12 + lVar19 + -8);
      puVar18 = (undefined2 *)(lVar13 + lVar3 * 2 + -4);
      uVar20 = uVar15;
      do {
        puVar1 = puVar17 + -1;
        uVar24 = *puVar17;
        uVar20 = uVar20 - 4;
        puVar17 = puVar17 + -2;
        uVar25 = NEON_rev64(*puVar1,4);
        uVar24 = NEON_rev64(uVar24,4);
        uVar25 = NEON_smin(uVar25,0x7fff00007fff,4);
        uVar24 = NEON_smin(uVar24,0x7fff00007fff,4);
        uVar25 = NEON_smax(uVar25,0xffff8000ffff8000,4);
        uVar24 = NEON_smax(uVar24,0xffff8000ffff8000,4);
        uVar25 = NEON_rev64(uVar25,4);
        uVar24 = NEON_rev64(uVar24,4);
        puVar18[-2] = (short)uVar25;
        *puVar18 = (short)uVar24;
        puVar18[1] = (short)((ulong)uVar24 >> 0x20);
        puVar18[-1] = (short)((ulong)uVar25 >> 0x20);
        puVar18 = puVar18 + -4;
      } while (uVar20 != 0);
      if (uVar2 == uVar15) goto LAB_00d6ea54;
    }
    do {
      iVar14 = *(int *)(lVar12 + -4 + lVar16 * 4);
      lVar19 = lVar16 + -1;
      if (0x7ffe < iVar14) {
        iVar14 = 0x7fff;
      }
      if (iVar14 < -0x7fff) {
        iVar14 = -0x8000;
      }
      *(short *)(lVar13 + (long)iVar5 * 2 + -2 + lVar16 * 2) = (short)iVar14;
      lVar16 = lVar19;
    } while ((int)lVar19 != 0);
  }
LAB_00d6ea54:
  *(int *)(param_1 + 0xa8) = iVar5 + iVar9;
  FUN_0132b0e0(&local_70,param_1 + 0x28);
  plVar22 = *(long **)(param_1 + 0x128);
  if (plVar22 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa8);
  }
  else {
    if (*(int *)(param_1 + 0x140) != param_2) {
      *(int *)(param_1 + 0x140) = param_2;
                    /* try { // try from 00d6ea80 to 00d6ea93 has its CatchHandler @ 00d6ec00 */
      uVar10 = FUN_00cd82b8(param_2);
      plVar22 = operator_new(0x18);
                    /* try { // try from 00d6ea9c to 00d6ea9f has its CatchHandler @ 00d6ebf0 */
      FUN_01079230(plVar22,uVar10);
      plVar21 = *(long **)(param_1 + 0x128);
      *(long **)(param_1 + 0x128) = plVar22;
      if ((plVar21 != plVar22) && (plVar21 != (long *)0x0)) {
        FUN_01079a28(plVar21);
        operator_delete(plVar21);
        plVar22 = *(long **)(param_1 + 0x128);
      }
    }
    iVar5 = *(int *)(*plVar22 + 8);
    iVar9 = 0;
    if (iVar5 != 0) {
      iVar9 = *(int *)(param_1 + 0xa8) / iVar5;
    }
    iVar9 = iVar9 * iVar5;
    if (*(char *)(param_1 + 0x138) == '\0') {
      iVar14 = -uVar23;
      uVar6 = uVar23;
    }
    else {
      iVar14 = *(int *)(param_1 + 0x13c) * -3;
      uVar6 = *(int *)(param_1 + 0x13c) * 3;
    }
    bVar8 = iVar9 + iVar14 < 0;
    *(bool *)(param_1 + 0x138) = bVar8 != SBORROW4(iVar9,uVar6);
    if ((bVar8 == SBORROW4(iVar9,uVar6)) &&
       (iVar9 = *(int *)(param_1 + 0xa4), iVar5 <= *(int *)(param_1 + 0xa8) - iVar9)) {
      while( true ) {
        lVar16 = *(long *)(param_1 + 0x98) + (long)iVar9 * 2;
                    /* try { // try from 00d6eb50 to 00d6eb5b has its CatchHandler @ 00d6ec08 */
        FUN_01079ad8(plVar22,lVar16,lVar16);
        iVar9 = *(int *)(param_1 + 0xa4) + iVar5;
        *(int *)(param_1 + 0xa4) = iVar9;
        if (*(int *)(param_1 + 0xa8) - iVar9 < iVar5) break;
        plVar22 = *(long **)(param_1 + 0x128);
      }
    }
  }
                    /* try { // try from 00d6eb24 to 00d6eb27 has its CatchHandler @ 00d6ec04 */
  pthread_mutex_unlock(local_70);
  if (*(char *)(param_1 + 0x138) == '\0') {
    uVar6 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0);
    local_70 = (pthread_mutex_t *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_1 + 0xa0) * 2);
    if ((int)uVar6 <= (int)uVar23) {
      uVar23 = uVar6;
    }
    local_80 = __s;
    local_78 = uVar23;
    local_68 = uVar23;
    FUN_009e3e18(&local_80,&local_70);
    *(uint *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + uVar23;
  }
  else if (uVar23 != 0) {
    memset(__s,0,-(ulong)(uVar23 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar23 << 1);
  }
  FUN_00d6f01c(param_1);
  return uVar23 + uVar7;
}


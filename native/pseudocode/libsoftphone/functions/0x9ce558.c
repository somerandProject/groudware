// rea decompile_all
// name: FUN_009ce558
// address: 0x9ce558
// body: available
// range: 0x9ce558-0x9ce98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ce558(long param_1)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  void *__s2;
  int iVar14;
  undefined8 uVar15;
  long local_108;
  undefined4 local_100;
  void *local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  void *local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  char *local_78;
  undefined4 local_70;
  
  plVar1 = (long *)(param_1 + 0x38);
  local_70 = 8;
  local_78 = "accounts";
  lVar8 = FUN_0081a9b4(plVar1,&local_78);
  local_78 = "accounts";
  local_70 = 8;
  uVar5 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar5 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  local_78 = "active";
  local_70 = 6;
  lVar9 = FUN_008f6710(lVar9 + 0x20,&local_78);
  __s2 = *(void **)(lVar9 + 8);
  if (*(int *)((long)__s2 + -4) != 0) {
    FUN_013a0a00(1,(long)__s2 + -8);
  }
  local_88 = local_7c;
  local_98 = local_8c;
  local_80 = 0;
  local_7c[0] = 0;
  local_90 = 0;
  local_8c[0] = 0;
  if (0 < *(int *)(lVar8 + 0x18)) {
    iVar7 = 0;
    plVar1 = (long *)(lVar8 + 0x10);
    iVar6 = -1;
    iVar14 = -1;
    do {
      lVar9 = *(long *)(*plVar1 + (long)iVar7 * 8) + 0x20;
      local_a8 = "disabled";
      local_a0 = 8;
                    /* try { // try from 009ce698 to 009ce6a3 has its CatchHandler @ 009cea20 */
      lVar10 = FUN_008ad5b4(lVar9,&local_a8);
      if (*(int *)(*(char **)(lVar10 + 8) + -4) == 1) {
        bVar3 = **(char **)(lVar10 + 8) == '1';
      }
      else {
        bVar3 = false;
      }
      local_b8 = "import";
      local_b0 = 6;
                    /* try { // try from 009ce6d4 to 009ce6df has its CatchHandler @ 009cea1c */
      lVar10 = FUN_008ad5b4(lVar9,&local_b8);
      if (*(int *)(*(char **)(lVar10 + 8) + -4) == 1) {
        bVar4 = **(char **)(lVar10 + 8) == '1';
      }
      else {
        bVar4 = false;
      }
      local_c8 = &DAT_00286a4e;
      local_c0 = 2;
                    /* try { // try from 009ce718 to 009ce723 has its CatchHandler @ 009cea18 */
      lVar9 = FUN_008ad5b4(lVar9,&local_c8);
      iVar12 = *(int *)((long)*(void **)(lVar9 + 8) + -4);
      if ((bool)((long)iVar12 != 0U & (bVar4 ^ 1U))) {
        iVar2 = iVar7;
        if (!(bool)(iVar6 == -1 & (bVar3 ^ 1U))) {
          iVar2 = iVar6;
        }
        if (iVar14 == -1 && !bVar3) {
          if (iVar12 == *(int *)((long)__s2 + -4)) {
            iVar6 = memcmp(*(void **)(lVar9 + 8),__s2,(long)iVar12);
            iVar14 = iVar7;
            if (iVar6 != 0) {
              iVar14 = -1;
            }
          }
          else {
            iVar14 = -1;
          }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar2;
      }
      else {
                    /* try { // try from 009ce73c to 009ce74b has its CatchHandler @ 009ce9a4 */
        FUN_0122b888(&local_d0,plVar1,iVar7);
        pvVar11 = local_d0;
        if (local_d0 != (void *)0x0) {
          FUN_0122c6f4(local_d0);
          operator_delete(pvVar11);
        }
        local_d0 = (void *)0xffffffffffffffff;
      }
      iVar12 = *(int *)(lVar8 + 0x18);
    } while (iVar7 < iVar12);
    if ((iVar14 == -1) && (iVar6 != -1)) {
      local_e8 = 2;
      local_f0 = &DAT_00286a4e;
                    /* try { // try from 009ce7d8 to 009ce80b has its CatchHandler @ 009ce990 */
      lVar9 = FUN_008ad5b4(*(long *)(*plVar1 + (long)iVar6 * 8) + 0x20,&local_f0);
      puVar13 = *(undefined4 **)(lVar9 + 8);
      local_e0 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        local_e0 = puVar13;
      }
      local_d8 = puVar13[-1];
      FUN_009cd904(param_1,&local_e0);
      iVar12 = *(int *)(lVar8 + 0x18);
    }
    if (0 < iVar12) {
      lVar9 = 0;
      do {
        uVar15 = *(undefined8 *)(*plVar1 + lVar9 * 8);
        local_78 = "legacy";
        local_70 = 6;
                    /* try { // try from 009ce85c to 009ce863 has its CatchHandler @ 009cea14 */
        lVar10 = FUN_0121b4a8(&local_78);
        if (*(int *)(lVar10 + -4) != 0) {
          FUN_013a0a00(1,lVar10 + -8);
        }
        local_100 = 1;
        local_108 = lVar10;
                    /* try { // try from 009ce884 to 009ce88b has its CatchHandler @ 009ce9b8 */
        pvVar11 = operator_new(0x30);
                    /* try { // try from 009ce890 to 009ce89b has its CatchHandler @ 009ce9a8 */
        FUN_00998540(pvVar11,uVar15,&local_108);
        iVar7 = *(int *)(param_1 + 0x98);
        if (iVar7 == *(int *)(param_1 + 0x9c)) {
          local_f8 = pvVar11;
                    /* try { // try from 009ce8b0 to 009ce8c3 has its CatchHandler @ 009ce994 */
          FUN_009d0620(param_1 + 0x90,(long)iVar7,0,pvVar11,1);
        }
        else {
          *(void **)(*(long *)(param_1 + 0x90) + (long)iVar7 * 8) = pvVar11;
          *(int *)(param_1 + 0x98) = iVar7 + 1;
        }
        local_f8 = (void *)0xffffffffffffffff;
        if (*(int *)(local_108 + -4) != 0) {
          pvVar11 = (void *)(local_108 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar7 == 1) {
            operator_delete__(pvVar11);
          }
        }
        if (*(int *)(lVar10 + -4) != 0) {
          iVar7 = FUN_013a0a00(0xffffffff,(void *)(lVar10 + -8));
          if (iVar7 == 1) {
            operator_delete__((void *)(lVar10 + -8));
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < *(int *)(lVar8 + 0x18));
    }
  }
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_88);
  if (*(int *)((long)__s2 + -4) != 0) {
    iVar7 = FUN_013a0a00(0xffffffff,(void *)((long)__s2 + -8));
    if (iVar7 == 1) {
      operator_delete__((void *)((long)__s2 + -8));
    }
  }
  return;
}


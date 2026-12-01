// rea decompile_all
// name: FUN_01173290
// address: 0x1173290
// body: available
// range: 0x1173290-0x117350f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01173290(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 *puVar7;
  void *pvVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  long *local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  iVar3 = (int)param_2[1];
  local_80 = (void *)0x0;
  local_78 = 0;
  if (iVar3 == 0) {
    local_78 = 0;
    local_80 = (void *)0x0;
  }
  else {
    iVar12 = iVar3 + -1;
    lVar4 = (long)iVar3 * 8;
    do {
      lVar4 = lVar4 + -8;
      iVar3 = *(int *)(param_3 + 1);
      puVar5 = (undefined4 *)**(undefined8 **)(*param_2 + lVar4);
      puVar7 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        puVar7 = puVar5;
      }
      if ((puVar5[-1] == iVar3) &&
         ((iVar3 == 0 || (iVar3 = memcmp(puVar7,(void *)*param_3,(long)iVar3), iVar3 == 0)))) {
        local_88 = 0;
        local_84[0] = 0;
        local_90 = local_84;
        FUN_0122b888(&local_98,param_2,iVar12);
        plVar2 = local_98;
        if (local_98 != (long *)0x0) {
          plVar6 = (long *)*local_98;
          if ((*(int *)((long)plVar6 + -4) == 0xb) &&
             (*plVar6 == 0x63697665643a6d64 && *(long *)((long)plVar6 + 3) == 0x4449656369766564)) {
            puVar7 = (undefined4 *)local_98[1];
            local_70 = &DAT_002bc31a;
            if (puVar7 != (undefined4 *)0x0) {
              local_70 = puVar7;
            }
            local_68 = puVar7[-1];
                    /* try { // try from 011733d0 to 011733db has its CatchHandler @ 01173510 */
            FUN_0121cc9c(&local_90,&local_70);
            plVar2 = local_98;
            if (local_98 != (long *)0x0) {
              FUN_0122c6f4(local_98);
              operator_delete(plVar2);
            }
            local_98 = (long *)0xffffffffffffffff;
            if ((int)local_78 < local_78._4_4_) {
                    /* try { // try from 01173308 to 01173387 has its CatchHandler @ 01173520 */
              FUN_0117a0b4(&local_80,0,0,&local_90,1);
            }
            else {
                    /* try { // try from 01173408 to 0117341f has its CatchHandler @ 01173520 */
              FUN_0117a3cc(&local_80,0,0,&local_90,1);
            }
            FUN_0121c4d4(&local_90);
            goto LAB_01173328;
          }
          FUN_0122c6f4(local_98);
          operator_delete(plVar2);
        }
        local_98 = (long *)0xffffffffffffffff;
        FUN_0121c4d4(&local_90);
        uVar11 = 0;
        lVar4 = local_78;
        goto joined_r0x01173488;
      }
LAB_01173328:
      iVar12 = iVar12 + -1;
    } while (iVar12 != -1);
  }
  lVar4 = param_1[1];
  uVar11 = 1;
  pvVar8 = (void *)*param_1;
  *param_1 = (long)local_80;
  param_1[1] = local_78;
  local_78._0_4_ = (int)lVar4;
  local_80 = pvVar8;
joined_r0x01173488:
  local_78 = lVar4;
  bVar1 = (int)local_78 != 0;
  if (bVar1) {
    lVar4 = (long)(int)local_78;
    uVar10 = lVar4 - 1;
    uVar9 = (uint)uVar10;
    local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
    local_78 = CONCAT44(local_78._4_4_,uVar9);
    FUN_0121c4d4((void *)((long)local_80 + uVar10 * 0x10));
    while (uVar9 != 0) {
      lVar4 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar4 + -1) * 0x10));
      uVar9 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar9;
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return uVar11;
}


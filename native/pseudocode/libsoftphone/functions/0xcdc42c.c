// rea decompile_all
// name: FUN_00cdc42c
// address: 0xcdc42c
// body: available
// range: 0xcdc42c-0xcdc653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdc42c(uint *param_1,uint param_2,ulong param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  long *local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  long *local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  if (((param_3 & 1) == 0) || (*param_1 < param_2)) {
    if ((param_3 & 1) == 0) {
      uVar1 = param_1[4];
      while (uVar1 != 0) {
        lVar2 = *(long *)(param_1 + 2);
        lVar5 = (long)(int)uVar1 + -1;
        lVar7 = lVar2 + lVar5 * 0x18;
        pvVar8 = *(void **)(lVar7 + 0x10);
        *(undefined8 *)(lVar7 + 0x10) = 0;
        if (pvVar8 != (void *)0x0) {
          FUN_0122c6f4(pvVar8);
          operator_delete(pvVar8);
          lVar2 = *(long *)(param_1 + 2);
          lVar5 = (long)(int)param_1[4] + -1;
        }
        param_1[4] = (uint)lVar5;
        FUN_0121c4d4(lVar2 + lVar5 * 0x18);
        uVar1 = param_1[4];
      }
    }
    lVar2 = *param_4;
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    iVar4 = *(int *)(lVar2 + 0x18);
    if (iVar4 != 0) {
      do {
                    /* try { // try from 00cdc530 to 00cdc537 has its CatchHandler @ 00cdc678 */
        FUN_0122b888(&local_88,lVar2 + 0x10,iVar4 + -1);
        plVar6 = (long *)*local_88;
        if ((*(int *)((long)plVar6 + -4) == 10) &&
           (*plVar6 == 0x68637461773a6977 && (short)plVar6[1] == 0x7265)) {
          local_98 = &DAT_00286a4e;
          local_90 = 2;
                    /* try { // try from 00cdc58c to 00cdc593 has its CatchHandler @ 00cdc668 */
          lVar2 = FUN_008ad5b4(local_88 + 4,&local_98);
          if ((*(int *)(*(long *)(lVar2 + 8) + -4) != 0) && (*(int *)(local_88[1] + -4) != 0)) {
            local_a8 = &DAT_00286a4e;
            local_a0 = 2;
                    /* try { // try from 00cdc5bc to 00cdc5e7 has its CatchHandler @ 00cdc664 */
            lVar2 = FUN_008ad5b4(local_88 + 4,&local_a8);
            puVar3 = *(undefined4 **)(lVar2 + 8);
            local_70 = &DAT_002bc31a;
            if (puVar3 != (undefined4 *)0x0) {
              local_70 = puVar3;
            }
            local_68 = puVar3[-1];
            FUN_0121cc9c(&local_80,&local_70);
            local_b0 = local_88;
            local_88 = (long *)0x0;
                    /* try { // try from 00cdc5f4 to 00cdc603 has its CatchHandler @ 00cdc654 */
            FUN_00cdeed4(param_1 + 2,&local_80,&local_b0);
            plVar6 = local_b0;
            if (local_b0 != (long *)0x0) {
              FUN_0122c6f4(local_b0);
              operator_delete(plVar6);
            }
            local_b0 = (long *)0xffffffffffffffff;
          }
        }
        plVar6 = local_88;
        if (local_88 != (long *)0x0) {
          FUN_0122c6f4(local_88);
          operator_delete(plVar6);
        }
        lVar2 = *param_4;
        iVar4 = *(int *)(lVar2 + 0x18);
      } while (iVar4 != 0);
    }
    *param_1 = param_2;
    FUN_0121c4d4(&local_80);
  }
  return;
}


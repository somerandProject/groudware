// rea decompile_all
// name: FUN_00af89d4
// address: 0xaf89d4
// body: available
// range: 0xaf89d4-0xaf8b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af89d4(long param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  void *pvVar9;
  pthread_mutex_t *local_48;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  FUN_0132b0e0(&local_48,&DAT_0145c348);
  if ((int)DAT_0145c340 < 1) {
    uVar5 = 0;
    if (DAT_0145c340 != 0) goto LAB_00af8a5c;
  }
  else {
    uVar5 = 0;
    uVar4 = DAT_0145c340;
    do {
      uVar1 = uVar4 >> 1;
      uVar3 = (uint)uVar5;
      uVar6 = uVar1 + uVar3;
      lVar7 = *(long *)(DAT_0145c338 +
                       (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar6 << 4));
      if (lVar7 < param_1) {
        uVar3 = uVar6 + 1;
      }
      uVar5 = (ulong)uVar3;
      uVar4 = uVar4 + ~uVar1;
      if (param_1 <= lVar7) {
        uVar4 = uVar1;
      }
    } while (0 < (int)uVar4);
    if (uVar3 != DAT_0145c340) {
LAB_00af8a5c:
      if ((*(long *)(DAT_0145c338 + (-(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4)) == param_1
          ) && (*(long *)(DAT_0145c338 + (long)(int)uVar5 * 0x10 + 8) != 0)) {
        if ((int)DAT_0145c340 < 1) {
          uVar5 = 0;
          uVar4 = DAT_0145c340;
        }
        else {
          uVar5 = 0;
          uVar6 = DAT_0145c340;
          do {
            uVar1 = uVar6 >> 1;
            uVar4 = (uint)uVar5;
            uVar3 = uVar1 + uVar4;
            lVar7 = *(long *)(DAT_0145c338 +
                             (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4));
            if (lVar7 < param_1) {
              uVar4 = uVar3 + 1;
            }
            uVar5 = (ulong)uVar4;
            uVar6 = uVar6 + ~uVar1;
            if (param_1 <= lVar7) {
              uVar6 = uVar1;
            }
          } while (0 < (int)uVar6);
          uVar4 = DAT_0145c340 - uVar4;
        }
        if ((uVar4 != 0) &&
           (*(long *)(DAT_0145c338 + (-(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4)) ==
            param_1)) {
          lVar7 = (long)(int)uVar5 + 1;
          local_40 = DAT_0145c338 + (long)(int)uVar5 * 0x10;
          local_28 = DAT_0145c340 - (int)lVar7;
          local_30 = DAT_0145c338 + lVar7 * 0x10;
          pvVar9 = *(void **)(local_40 + 8);
          local_38 = uVar4;
          FUN_00af8dd4(&local_40,&local_30);
          DAT_0145c340 = DAT_0145c340 - 1;
          if (pvVar9 != (void *)0x0) {
            FUN_0121c4d4((long)pvVar9 + 0x60);
            FUN_0121c4d4((long)pvVar9 + 0x38);
            plVar2 = *(long **)((long)pvVar9 + 0x30);
            if (plVar2 != (long *)0x0) {
                    /* try { // try from 00af8b70 to 00af8b73 has its CatchHandler @ 00af8b84 */
              (**(code **)(*plVar2 + 0x18))(plVar2,(long)pvVar9 + 8);
            }
            operator_delete(pvVar9);
          }
        }
        uVar8 = 1;
        goto LAB_00af8acc;
      }
    }
  }
  uVar8 = 0;
LAB_00af8acc:
                    /* try { // try from 00af8ad0 to 00af8ad3 has its CatchHandler @ 00af8b88 */
  pthread_mutex_unlock(local_48);
  return uVar8;
}


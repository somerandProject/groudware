// rea decompile_all
// name: FUN_00f577d4
// address: 0xf577d4
// body: available
// range: 0xf577d4-0xf57917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f577d4(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  puVar7 = (undefined8 *)(param_1 + 0x10);
  pvVar8 = (void *)*puVar7;
  if (pvVar8 != (void *)0x0) {
    puVar5 = puVar7;
    do {
      uVar1 = FUN_00f7873c(param_1 + 0x20,*(undefined8 *)((long)pvVar8 + 0x20),param_2);
      lVar4 = 8;
      if ((uVar1 & 1) == 0) {
        lVar4 = 0;
        puVar5 = pvVar8;
      }
      pvVar8 = *(void **)((long)pvVar8 + lVar4);
    } while (pvVar8 != (void *)0x0);
    if ((puVar5 != puVar7) &&
       (uVar1 = FUN_00f7873c(param_1 + 0x20,param_2,puVar5[4]), (uVar1 & 1) == 0)) {
      plVar6 = (long *)puVar5[5];
      plVar3 = (long *)puVar5[1];
      if ((long *)puVar5[1] == (long *)0x0) {
        plVar3 = puVar5 + 2;
        plVar2 = (long *)*plVar3;
        if ((void *)*plVar2 != puVar5) {
          do {
            lVar4 = *plVar3;
            plVar3 = (long *)(lVar4 + 0x10);
            plVar2 = (long *)*plVar3;
          } while (*plVar2 != lVar4);
        }
      }
      else {
        do {
          plVar2 = plVar3;
          plVar3 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      if (*(void **)(param_1 + 8) == puVar5) {
        *(long **)(param_1 + 8) = plVar2;
      }
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + -1;
      FUN_00f184fc(*(undefined8 *)(param_1 + 0x10),puVar5);
      operator_delete(puVar5);
      if ((((*(char *)(param_1 + 0x31) != '\0') && ((param_4 & 1) == 0)) && (plVar6 != (long *)0x0))
         && ((int)plVar6[5] == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00f578fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 8))(plVar6);
        return;
      }
    }
  }
  return;
}


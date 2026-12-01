// rea decompile_all
// name: FUN_0132794c
// address: 0x132794c
// body: available
// range: 0x132794c-0x1327a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132794c(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    lVar6 = *param_1;
    uVar8 = *param_4;
    *param_4 = 0;
    *(undefined8 *)(lVar6 + (long)(int)param_2 * 8) = uVar8;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    lVar6 = *param_1;
    iVar1 = uVar3 + 1;
    plVar9 = (long *)*param_4;
    *param_4 = 0;
    puVar2 = (undefined8 *)(lVar6 + (long)(int)uVar3 * 8);
    *(int *)(param_1 + 1) = iVar1;
    uVar8 = puVar2[-1];
    puVar2[-1] = 0;
    *puVar2 = uVar8;
    if (2 < (int)(iVar1 - param_2)) {
      iVar1 = iVar1 - (param_2 + 1);
      iVar10 = uVar3 + ~param_2;
      if (iVar1 <= (int)(uVar3 + ~param_2)) {
        iVar10 = iVar1;
      }
      if (iVar10 != 0) {
        plVar5 = (long *)(lVar6 + ((long)iVar10 + (long)(int)(param_2 + 1)) * 8);
        plVar11 = (long *)(lVar6 + ((long)(int)param_2 + (long)iVar10) * 8);
        do {
          plVar11 = plVar11 + -1;
          plVar5 = plVar5 + -1;
          plVar7 = (long *)*plVar11;
          *plVar11 = 0;
          plVar4 = (long *)*plVar5;
          *plVar5 = (long)plVar7;
          if (plVar4 != plVar7 && plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 8))();
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        lVar6 = *param_1;
      }
    }
    plVar5 = *(long **)(lVar6 + (long)(int)param_2 * 8);
    *(long **)(lVar6 + (long)(int)param_2 * 8) = plVar9;
    if ((plVar5 != plVar9) && (plVar5 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01327a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 8))();
      return;
    }
  }
  return;
}


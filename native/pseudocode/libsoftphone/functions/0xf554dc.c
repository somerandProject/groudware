// rea decompile_all
// name: FUN_00f554dc
// address: 0xf554dc
// body: available
// range: 0xf554dc-0xf55737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf55734 to 0xf1c40c FUN_00f1c40c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f554dc(long param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (*(long **)(param_1 + 0x100) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x100) + 8))();
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (*(long **)(param_1 + 200) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 200) + 0x38))();
    if (*(long **)(param_1 + 200) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 200) + 8))();
    }
    *(undefined8 *)(param_1 + 200) = 0;
  }
  if (*(long *)(param_1 + 0xe0) != 0) {
    FUN_00f31098();
    if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0xe0) + 8))();
    }
    *(undefined8 *)(param_1 + 0xe0) = 0;
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    FUN_00f5ba20();
    if (*(long **)(param_1 + 0x118) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x118) + 8))();
    }
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  if (*(long **)(param_1 + 0x108) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x108) + 0x38))();
    if (*(long **)(param_1 + 0x108) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x108) + 8))();
    }
    *(undefined8 *)(param_1 + 0x108) = 0;
  }
  if (*(long **)(param_1 + 0x120) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x120) + 0x38))();
    if (*(long **)(param_1 + 0x120) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x120) + 8))();
    }
    *(undefined8 *)(param_1 + 0x120) = 0;
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_00f5cc84();
    if (*(long **)(param_1 + 0xe8) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0xe8) + 8))();
    }
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  if (*(long **)(param_1 + 0xd0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xd0) + 0x70))();
    if (*(long *)(param_1 + 0xd0) != 0) {
      iVar2 = FUN_00f7c3dc(*(long *)(param_1 + 0xd0) + 8);
      if ((iVar2 == 0) && (*(long **)(param_1 + 0xd0) != (long *)0x0)) {
        (**(code **)(**(long **)(param_1 + 0xd0) + 8))();
      }
      *(undefined8 *)(param_1 + 0xd0) = 0;
    }
  }
  if (*(long **)(param_1 + 0xd8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xd8) + 0x70))();
    if (*(long **)(param_1 + 0xd8) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0xd8) + 8))();
    }
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  FUN_00f55738(param_1);
  if ((*(char *)(param_1 + 0xb8) != '\0') || (*(char *)(param_1 + 0xb9) != '\0')) {
    plVar4 = *(long **)(param_1 + 0x90);
    while (plVar4 != (long *)(param_1 + 0x98)) {
      if (*(char *)(param_1 + 0xb9) != '\0') {
        plVar3 = (long *)plVar4[5];
        if ((plVar3 != (long *)0x0) && ((int)plVar3[5] == 0)) {
          (**(code **)(*plVar3 + 8))();
        }
      }
      plVar3 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar3 = plVar4 + 2;
        bVar1 = *(long **)*plVar3 != plVar4;
        plVar4 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*(long *)*plVar3 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  puVar6 = (undefined8 *)(param_1 + 0x98);
  FUN_00f5749c(param_1 + 0x90,*puVar6);
  *(undefined8 **)(param_1 + 0x90) = puVar6;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *puVar6 = 0;
  FUN_00f1c40c(param_1);
  return;
}


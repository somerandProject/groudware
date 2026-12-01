// rea decompile_all
// name: FUN_00f86764
// address: 0xf86764
// body: available
// range: 0xf86764-0xf86937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f86764(long param_1,int param_2,ulong *param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        plVar1 = (long *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        plVar4 = (long *)**(long **)(param_1 + 0x20);
        plVar1 = &DAT_002fc400;
        if ((int)plVar4[1] != 0x16) {
          lVar2 = *plVar4;
          plVar1 = &DAT_002fc400;
          if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar2 + 10)) {
            plVar1 = (long *)(lVar2 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
          }
        }
      }
    }
    else {
      plVar1 = (long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 0x10);
    }
  }
  else {
    plVar1 = (long *)(**(long **)(param_1 + 0x20) + (long)param_2 * 0x10);
    if (*(long **)(param_1 + 0x10) <= plVar1) {
      plVar1 = &DAT_002fc400;
    }
  }
  if ((*(uint *)(plVar1 + 1) & 0xf) == 3) {
    FUN_00f93fb0(param_1);
    if (0 < *(long *)(*(long *)(param_1 + 0x18) + 0x18)) {
      FUN_00f90d50(param_1);
    }
    if (param_2 < 1) {
      if (param_2 < -0xf4627) {
        if (param_2 == -0xf4628) {
          plVar1 = (long *)(*(long *)(param_1 + 0x18) + 0x40);
        }
        else {
          plVar4 = (long *)**(long **)(param_1 + 0x20);
          plVar1 = &DAT_002fc400;
          if ((int)plVar4[1] != 0x16) {
            lVar2 = *plVar4;
            plVar1 = &DAT_002fc400;
            if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar2 + 10)) {
              plVar1 = (long *)(lVar2 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
            }
          }
        }
      }
      else {
        plVar1 = (long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 0x10);
      }
    }
    else {
      plVar1 = (long *)(**(long **)(param_1 + 0x20) + (long)param_2 * 0x10);
      if (*(long **)(param_1 + 0x10) <= plVar1) {
        plVar1 = &DAT_002fc400;
      }
    }
  }
  else if ((*(uint *)(plVar1 + 1) & 0xf) != 4) {
    if (param_3 == (ulong *)0x0) {
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_3 != (ulong *)0x0) {
    lVar2 = *plVar1;
    if (*(char *)(lVar2 + 8) == '\x04') {
      uVar3 = (ulong)*(byte *)(lVar2 + 0xb);
    }
    else {
      uVar3 = *(ulong *)(lVar2 + 0x10);
    }
    *param_3 = uVar3;
  }
  return *plVar1 + 0x18;
}


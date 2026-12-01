// rea decompile_all
// name: FUN_00f87f08
// address: 0xf87f08
// body: available
// range: 0xf87f08-0xf88027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f87f08(long param_1,int param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 local_30;
  undefined4 local_28;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        plVar4 = (long *)(*(long *)(param_1 + 0x18) + 0x40);
      }
      else {
        plVar3 = (long *)**(long **)(param_1 + 0x20);
        plVar4 = &DAT_002fc400;
        if ((int)plVar3[1] != 0x16) {
          lVar2 = *plVar3;
          plVar4 = &DAT_002fc400;
          if (-param_2 + -0xf4628 <= (int)(uint)*(byte *)(lVar2 + 10)) {
            plVar4 = (long *)(lVar2 + (long)(-param_2 + -0xf4629) * 0x10 + 0x20);
          }
        }
      }
    }
    else {
      plVar4 = (long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 0x10);
    }
  }
  else {
    plVar4 = (long *)(**(long **)(param_1 + 0x20) + (long)param_2 * 0x10);
    if (*(long **)(param_1 + 0x10) <= plVar4) {
      plVar4 = &DAT_002fc400;
    }
  }
  local_28 = 2;
  local_30 = param_3;
  puVar1 = (undefined8 *)FUN_00fa0eac(param_1,*plVar4,&local_30);
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x10);
  puVar1[1] = *(undefined8 *)(*(long *)(param_1 + 0x10) + -8);
  *puVar1 = uVar5;
  lVar2 = *(long *)(param_1 + 0x10);
  if ((((*(byte *)(lVar2 + -8) >> 6 & 1) != 0) && ((*(byte *)(*plVar4 + 9) >> 2 & 1) != 0)) &&
     ((*(byte *)(*(long *)(lVar2 + -0x10) + 9) & 3) != 0)) {
    FUN_00f901f0(param_1);
    lVar2 = *(long *)(param_1 + 0x10);
  }
  *(long *)(param_1 + 0x10) = lVar2 + -0x10;
  return;
}


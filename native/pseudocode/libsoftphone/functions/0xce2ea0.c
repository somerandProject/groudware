// rea decompile_all
// name: FUN_00ce2ea0
// address: 0xce2ea0
// body: available
// range: 0xce2ea0-0xce2fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce2ea0(ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  undefined8 local_40;
  int local_38;
  
  uVar4 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      piVar6 = (int *)(param_2 + 8);
      do {
        local_38 = *piVar6;
        local_40 = *(undefined8 *)(piVar6 + -2);
        if (*(int *)(param_1 + 8) < local_38) {
          if (*(int *)(param_1 + 0xc) < local_38) {
            FUN_006ab720(param_1,&local_40);
          }
          else {
            FUN_006ab624(param_1,&local_40);
          }
        }
        else {
          FUN_006ab514(param_1,&local_40);
        }
        piVar6 = piVar6 + 4;
        param_1 = param_1 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar3 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar4 << 4;
    piVar6 = (int *)(param_2 + uVar3 + -8);
    lVar2 = uVar3 + param_1;
    do {
      lVar5 = lVar2 + -0x10;
      local_38 = *piVar6;
      local_40 = *(undefined8 *)(piVar6 + -2);
      if (*(int *)(lVar2 + -8) < local_38) {
        if (*(int *)(lVar2 + -4) < local_38) {
          FUN_006ab720(lVar5,&local_40);
        }
        else {
          FUN_006ab624(lVar5,&local_40);
        }
      }
      else {
        FUN_006ab514(lVar5,&local_40);
      }
      uVar1 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar1;
      piVar6 = piVar6 + -4;
      lVar2 = lVar5;
    } while (uVar1 != 0);
  }
  return;
}


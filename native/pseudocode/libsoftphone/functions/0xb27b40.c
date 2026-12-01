// rea decompile_all
// name: FUN_00b27b40
// address: 0xb27b40
// body: available
// range: 0xb27b40-0xb27ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b27b40(ulong param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 local_40;
  int local_38;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar2 = (ulong)param_3;
      piVar3 = (int *)(param_1 + 0x14);
      puVar4 = (undefined8 *)(param_2 + 8);
      do {
        piVar5 = piVar3 + -3;
        piVar3[-5] = *(int *)(puVar4 + -1);
        local_38 = *(int *)(puVar4 + 1);
        local_40 = *puVar4;
        if (piVar3[-1] < local_38) {
          if (*piVar3 < local_38) {
            FUN_00b273f8(piVar5,&local_40);
          }
          else {
            FUN_00b27310(piVar5,&local_40);
          }
        }
        else {
          FUN_00b271e8(piVar5,&local_40);
        }
        piVar3 = piVar3 + 6;
        puVar4 = puVar4 + 3;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      piVar3 = (int *)(param_1 + (long)(int)param_3 * 0x18 + -8);
      piVar5 = (int *)(param_2 + (long)(int)param_3 * 0x18 + -8);
      do {
        piVar1 = piVar3 + -2;
        piVar3[-4] = piVar5[-4];
        local_38 = *piVar5;
        local_40 = *(undefined8 *)(piVar5 + -2);
        if (*piVar3 < local_38) {
          if (piVar3[1] < local_38) {
            FUN_00b273f8(piVar1,&local_40);
          }
          else {
            FUN_00b27310(piVar1,&local_40);
          }
        }
        else {
          FUN_00b271e8(piVar1,&local_40);
        }
        param_3 = param_3 - 1;
        piVar3 = piVar3 + -6;
        piVar5 = piVar5 + -6;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}


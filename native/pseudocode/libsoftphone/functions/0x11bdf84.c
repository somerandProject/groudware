// rea decompile_all
// name: FUN_011bdf84
// address: 0x11bdf84
// body: available
// range: 0x11bdf84-0x11be043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bdf84(long param_1)

{
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined3 uStack_38;
  undefined5 local_35;
  undefined3 uStack_30;
  undefined8 uStack_2d;
  
  if (*(int *)(param_1 + 0xb4) == 4) {
    uStack_2d = 0;
    uStack_30 = 0;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    local_35 = 0;
    uStack_40 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
                    /* try { // try from 011bdfc0 to 011be02b has its CatchHandler @ 011be044 */
    FUN_011be058(param_1,&local_d0);
    FUN_011be198(param_1,&local_d0);
    FUN_0118ea28(param_1 + 0x1c0,&local_d0);
    (**(code **)**(undefined8 **)(param_1 + 0x200))();
    if (*(uint *)(param_1 + 0xb4) != 5) {
      if ((*(uint *)(param_1 + 0xb4) & 0xfffffffe) == 2) {
        FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x1b8);
      }
      *(undefined4 *)(param_1 + 0xb4) = 5;
      FUN_0109f05c(param_1 + 0xb8);
      FUN_011be804(param_1);
    }
    FUN_00d8fbc0(&local_d0);
  }
  return;
}


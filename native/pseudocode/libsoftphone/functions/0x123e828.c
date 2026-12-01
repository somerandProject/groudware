// rea decompile_all
// name: FUN_0123e828
// address: 0x123e828
// body: available
// range: 0x123e828-0x123ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123e828(undefined4 *param_1,short param_2)

{
  undefined4 *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 0x77) = 0;
  *(undefined8 *)(param_1 + 0x75) = 0;
  *(undefined8 *)(param_1 + 0x7b) = 0;
  *(undefined8 *)(param_1 + 0x79) = 0;
  *(undefined8 *)(param_1 + 0x6f) = 0;
  *(undefined8 *)(param_1 + 0x6d) = 0;
  *(undefined8 *)(param_1 + 0x73) = 0;
  *(undefined8 *)(param_1 + 0x71) = 0;
  *(undefined8 *)(param_1 + 0x67) = 0;
  *(undefined8 *)(param_1 + 0x65) = 0;
  *(undefined8 *)(param_1 + 0x6b) = 0;
  *(undefined8 *)(param_1 + 0x69) = 0;
  *(undefined8 *)(param_1 + 0x5f) = 0;
  *(undefined8 *)(param_1 + 0x5d) = 0;
  *(undefined8 *)(param_1 + 99) = 0;
  *(undefined8 *)(param_1 + 0x61) = 0;
  *(undefined8 *)(param_1 + 0x57) = 0;
  *(undefined8 *)(param_1 + 0x55) = 0;
  *(undefined8 *)(param_1 + 0x5b) = 0;
  *(undefined8 *)(param_1 + 0x59) = 0;
  *(undefined8 *)(param_1 + 0x4f) = 0;
  *(undefined8 *)(param_1 + 0x4d) = 0;
  *(undefined8 *)(param_1 + 0x53) = 0;
  *(undefined8 *)(param_1 + 0x51) = 0;
  *(undefined8 *)(param_1 + 0x47) = 0;
  *(undefined8 *)(param_1 + 0x45) = 0;
  *(undefined8 *)(param_1 + 0x4b) = 0;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined8 *)(param_1 + 0x43) = 0;
  *(undefined8 *)(param_1 + 0x41) = 0;
  *(undefined8 *)(param_1 + 0x3f) = 0;
  *(undefined8 *)(param_1 + 0x3d) = 0;
  *(undefined8 *)(param_1 + 0x3b) = 0;
  *(undefined8 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((long)param_1 + 0x66a) = 0x80000;
  *(undefined8 *)(param_1 + 0x37) = 0;
  *(undefined8 *)(param_1 + 0x35) = 0;
  *(undefined8 *)(param_1 + 0x33) = 0;
  *(undefined8 *)(param_1 + 0x31) = 0;
  *(undefined8 *)(param_1 + 0x2f) = 0;
  *(undefined8 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)((long)param_1 + 0x676) = 0x40;
  *(undefined8 *)(param_1 + 0x2b) = 0;
  *(undefined8 *)(param_1 + 0x29) = 0;
  *(undefined8 *)(param_1 + 0x27) = 0;
  *(undefined8 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((long)param_1 + 0x68a) = 1;
  *(undefined8 *)(param_1 + 0x23) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x13) = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 0xf) = 0;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined8 *)(param_1 + 0xb) = 0;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 0x17a) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x176) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x18e) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x662) = 0x8000800080008;
  if (param_2 != 0) {
    *(undefined2 *)(param_1 + 0x198) = 0x40;
    *(undefined8 *)((long)param_1 + 0x54a) = 0;
    *(undefined8 *)((long)param_1 + 0x542) = 0;
    *(undefined8 *)((long)param_1 + 0x55a) = 0;
    *(undefined8 *)((long)param_1 + 0x552) = 0;
    *(undefined4 *)((long)param_1 + 0x562) = 0;
    *(undefined8 *)((long)param_1 + 0x53a) = 0xc800c800c800c800;
    *(undefined2 *)((long)param_1 + 0x566) = 0x5555;
    *(undefined8 *)((long)param_1 + 0x45e) = 0;
    *(undefined8 *)((long)param_1 + 0x456) = 0;
    *(undefined8 *)((long)param_1 + 0x46e) = 0;
    *(undefined8 *)((long)param_1 + 0x466) = 0;
    *(undefined8 *)((long)param_1 + 0x47e) = 0;
    *(undefined8 *)((long)param_1 + 0x476) = 0;
    *(undefined8 *)((long)param_1 + 0x48a) = 0;
    *(undefined8 *)((long)param_1 + 0x482) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    param_1[0x192] = 0;
    param_1[0x195] = 0;
    *(undefined8 *)(param_1 + 0x193) = 0;
    local_50 = param_1 + 0x164;
    *(undefined8 *)(param_1 + 0x196) = 0x40004000400040;
    *(undefined8 *)((long)param_1 + 0x512) = 0;
    *(undefined8 *)((long)param_1 + 0x50a) = 0;
    *(undefined8 *)((long)param_1 + 0x522) = 0;
    *(undefined8 *)((long)param_1 + 0x51a) = 0;
    *(undefined8 *)((long)param_1 + 0x532) = 0;
    *(undefined8 *)((long)param_1 + 0x52a) = 0;
    *(undefined8 *)((long)param_1 + 0x4d6) = 0;
    *(undefined8 *)((long)param_1 + 0x4ce) = 0;
    *(undefined8 *)((long)param_1 + 0x4e6) = 0;
    *(undefined8 *)((long)param_1 + 0x4de) = 0;
    *(undefined8 *)((long)param_1 + 0x4f6) = 0;
    *(undefined8 *)((long)param_1 + 0x4ee) = 0;
    *(undefined8 *)((long)param_1 + 0x502) = 0;
    *(undefined8 *)((long)param_1 + 0x4fa) = 0;
    local_48 = 0x10;
    local_40 = &DAT_0032a8bc;
    local_38 = 0x10;
    FUN_009e3e18(&local_50,&local_40);
    local_50 = param_1 + 0x16c;
    local_48 = 0x10;
    local_40 = &DAT_0032a8dc;
    local_38 = 0x10;
    FUN_009e3e18(&local_50,&local_40);
    local_50 = (undefined4 *)((long)param_1 + 0x3f6);
    local_48 = 0x10;
    local_40 = &DAT_0032a8dc;
    local_38 = 0x10;
    FUN_009e3e18(&local_50,&local_40);
    local_50 = (undefined4 *)((long)param_1 + 0x416);
    local_48 = 0x10;
    local_40 = &DAT_0032a8dc;
    local_38 = 0x10;
    FUN_009e3e18(&local_50,&local_40);
    local_50 = (undefined4 *)((long)param_1 + 0x436);
    local_48 = 0x10;
    local_40 = &DAT_0032a8dc;
    local_38 = 0x10;
    FUN_009e3e18(&local_50,&local_40);
    *(undefined2 *)(param_1 + 0x1a2) = 0;
    *(undefined8 *)(param_1 + 0x162) = 0;
    *(undefined8 *)(param_1 + 0x17e) = 0;
    *(undefined8 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)(param_1 + 0x182) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x15c) = 0;
    *(undefined8 *)(param_1 + 0x15a) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x15e) = 0;
    *(undefined8 *)((long)param_1 + 0x66e) = 0x5555555555550000;
    *(undefined8 *)(param_1 + 0x186) = 0;
    *(undefined8 *)(param_1 + 0x184) = 0;
    *(undefined8 *)(param_1 + 0x18a) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    FUN_0123a1cc(*(undefined8 *)(param_1 + 0x1a0),&DAT_0032a8dc);
    *(undefined2 *)((long)param_1 + 0x67a) = 0;
  }
  return;
}


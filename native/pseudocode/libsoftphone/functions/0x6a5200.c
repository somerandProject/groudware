// rea decompile_all
// name: FUN_006a5200
// address: 0x6a5200
// body: available
// range: 0x6a5200-0x6a53c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a5200(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined **local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  
  FUN_006522f0(&local_78,&DAT_0142e0d0);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_70;
  param_1[8] = local_60;
  if (local_60 != (undefined **)0x0) {
    *(int *)((long)local_60 + 4) = *(int *)((long)local_60 + 4) + 1;
  }
  local_78 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_68);
  *param_1 = &PTR_LAB_013afb00;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013afb28;
  param_1[1] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = &DAT_0142e120;
  param_1[4] = &DAT_0142e168;
  if (*param_2 == 2) {
    FUN_012bce1c(&local_78,0);
  }
  else if (*param_2 == 1) {
                    /* try { // try from 006a52c8 to 006a52e3 has its CatchHandler @ 006a53cc */
    FUN_012bce1c(&local_78,1);
  }
  else {
    local_50 = &PTR_FUN_013a97c0;
    uStack_48 = 0;
    local_60 = &PTR_FUN_013a97c0;
    uStack_58 = 0;
    local_68 = &DAT_014a0e90;
    FUN_0126cb58(&local_50);
    local_78 = &PTR_LAB_013afb50;
    local_70 = &PTR_LAB_013afb78;
  }
                    /* try { // try from 006a5314 to 006a5323 has its CatchHandler @ 006a53e0 */
  FUN_006a6200(param_1 + 1,&local_78);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  if (param_2[1] == 2) {
    FUN_012bce1c(&local_78,0);
  }
  else if (param_2[1] == 1) {
                    /* try { // try from 006a5344 to 006a535f has its CatchHandler @ 006a53c4 */
    FUN_012bce1c(&local_78,1);
  }
  else {
    local_50 = &PTR_FUN_013a97c0;
    uStack_48 = 0;
    local_60 = &PTR_FUN_013a97c0;
    uStack_58 = 0;
    local_68 = &DAT_014a0e90;
    FUN_0126cb58(&local_50);
    local_78 = &PTR_LAB_013afb50;
    local_70 = &PTR_LAB_013afb78;
  }
                    /* try { // try from 006a5390 to 006a539f has its CatchHandler @ 006a53d4 */
  FUN_006a6200(param_1 + 3,&local_78);
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}


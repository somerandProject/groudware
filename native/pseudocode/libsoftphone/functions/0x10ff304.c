// rea decompile_all
// name: FUN_010ff304
// address: 0x10ff304
// body: available
// range: 0x10ff304-0x10ff507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010ff304(uint *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  undefined1 **local_68;
  undefined1 *local_60 [2];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined *local_40;
  undefined4 local_38;
  
  local_38 = 1;
  local_40 = &DAT_0028a274;
  FUN_0121c414(auStack_78,&local_40);
  local_68 = &local_50;
                    /* try { // try from 010ff350 to 010ff363 has its CatchHandler @ 010ff508 */
  FUN_0121c350(local_60,auStack_78,0,0x7fffffff);
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c4d4(auStack_78);
  uVar2 = *param_1;
  if ((uVar2 & 1) != 0) {
    local_80 = *(undefined4 *)(local_68 + 1);
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*local_68 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*local_68;
    }
                    /* try { // try from 010ff3ac to 010ff3b7 has its CatchHandler @ 010ff518 */
    local_68 = local_60;
    uVar1 = FUN_0121d03c(param_2,&local_88);
    local_90 = 2;
    local_98 = "up";
                    /* try { // try from 010ff3cc to 010ff3d3 has its CatchHandler @ 010ff514 */
    FUN_0121d03c(uVar1,&local_98);
    uVar2 = *param_1;
  }
  if ((uVar2 >> 1 & 1) != 0) {
    local_80 = *(undefined4 *)(local_68 + 1);
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*local_68 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*local_68;
    }
                    /* try { // try from 010ff404 to 010ff40f has its CatchHandler @ 010ff518 */
    local_68 = local_60;
    uVar1 = FUN_0121d03c(param_2,&local_88);
    local_90 = 8;
    local_98 = "loopback";
                    /* try { // try from 010ff424 to 010ff42b has its CatchHandler @ 010ff514 */
    FUN_0121d03c(uVar1,&local_98);
    uVar2 = *param_1;
  }
  if ((uVar2 >> 2 & 1) != 0) {
    local_80 = *(undefined4 *)(local_68 + 1);
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*local_68 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*local_68;
    }
                    /* try { // try from 010ff45c to 010ff467 has its CatchHandler @ 010ff518 */
    local_68 = local_60;
    uVar1 = FUN_0121d03c(param_2,&local_88);
    local_90 = 0xe;
    local_98 = "point-to-point";
                    /* try { // try from 010ff47c to 010ff483 has its CatchHandler @ 010ff514 */
    FUN_0121d03c(uVar1,&local_98);
    uVar2 = *param_1;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    local_80 = *(undefined4 *)(local_68 + 1);
    local_88 = &DAT_002bc31a;
    if ((undefined4 *)*local_68 != (undefined4 *)0x0) {
      local_88 = (undefined4 *)*local_68;
    }
                    /* try { // try from 010ff4b4 to 010ff4bf has its CatchHandler @ 010ff518 */
    local_68 = local_60;
    uVar1 = FUN_0121d03c(param_2,&local_88);
    local_90 = 9;
    local_98 = "multicast";
                    /* try { // try from 010ff4d4 to 010ff4db has its CatchHandler @ 010ff514 */
    FUN_0121d03c(uVar1,&local_98);
  }
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(local_60);
  return param_2;
}


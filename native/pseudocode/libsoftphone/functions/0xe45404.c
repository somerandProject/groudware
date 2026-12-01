// rea decompile_all
// name: FUN_00e45404
// address: 0xe45404
// body: available
// range: 0xe45404-0xe45637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e45404(undefined8 *param_1,int param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *local_a0;
  undefined4 local_98;
  undefined1 *local_60;
  undefined4 local_58;
  undefined8 *local_38;
  
  *param_1 = &PTR_LAB_013e8878;
  FUN_0121c350(param_1 + 1,param_4,0,0x7fffffff);
  local_98 = 9;
  local_a0 = "SipDigest";
                    /* try { // try from 00e45464 to 00e45473 has its CatchHandler @ 00e45724 */
  FUN_0107199c(param_1 + 1,&local_a0,param_1);
  local_a0 = "Proxy-Authorization-List";
  if (param_2 != 1) {
    local_a0 = "Authorization-List";
  }
  local_98 = 0x18;
  if (param_2 != 1) {
    local_98 = 0x12;
  }
  *param_1 = &PTR_FUN_013e87c8;
                    /* try { // try from 00e454ac to 00e454b3 has its CatchHandler @ 00e4570c */
  uVar2 = FUN_0121b4a8(&local_a0);
  param_1[3] = uVar2;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 0x60);
  *(undefined8 *)((long)param_1 + 0x24) = *(undefined8 *)(param_3 + 0x2f8);
  local_98 = *(undefined4 *)(param_3 + 0x38);
  local_a0 = "";
  if (*(char **)(param_3 + 0x30) != (char *)0x0) {
    local_a0 = *(char **)(param_3 + 0x30);
  }
                    /* try { // try from 00e454e8 to 00e454ef has its CatchHandler @ 00e456d8 */
  uVar2 = FUN_0121b4a8(&local_a0);
  param_1[6] = uVar2;
  local_98 = *(undefined4 *)(param_3 + 0x48);
  local_a0 = "";
  if (*(char **)(param_3 + 0x40) != (char *)0x0) {
    local_a0 = *(char **)(param_3 + 0x40);
  }
                    /* try { // try from 00e4550c to 00e45517 has its CatchHandler @ 00e456a4 */
  uVar2 = FUN_0121b4a8(&local_a0);
  param_1[7] = uVar2;
  local_58 = 0x40;
                    /* try { // try from 00e45528 to 00e4552f has its CatchHandler @ 00e45670 */
  local_60 = (undefined1 *)&local_a0;
  FUN_0120228c(&local_60);
  FUN_0108d52c(param_1 + 8);
  local_58 = 0x40;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  local_60 = (undefined1 *)&local_a0;
  FUN_00d22f14(param_1 + 8,&local_60);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (*(int *)(param_1 + 4) == 2) {
                    /* try { // try from 00e4557c to 00e45583 has its CatchHandler @ 00e45658 */
    local_38 = operator_new(0x70);
    local_98 = *(undefined4 *)(param_3 + 0x28);
    local_a0 = "";
    if (*(char **)(param_3 + 0x20) != (char *)0x0) {
      local_a0 = *(char **)(param_3 + 0x20);
    }
    *local_38 = param_1;
    local_38[1] = &PTR_LAB_013e8808;
                    /* try { // try from 00e455ac to 00e455b3 has its CatchHandler @ 00e45648 */
    uVar2 = FUN_0121b4a8(&local_a0);
    local_38[4] = (long)local_38 + 0x2c;
    local_38[5] = 0;
    local_38[8] = 0;
    local_38[9] = (long)local_38 + 0x54;
    local_38[6] = &DAT_003217e4;
    local_38[7] = (long)local_38 + 0x44;
    local_38[2] = uVar2;
    local_38[3] = &DAT_003217e4;
    local_38[10] = 0;
    local_38[0xb] = &DAT_003217e4;
    local_38[0xc] = 1;
    local_38[0xd] = 0;
                    /* try { // try from 00e455f0 to 00e455fb has its CatchHandler @ 00e45638 */
    FUN_00e45730(param_1 + 0x26,param_3 + 0x20,&local_38);
    puVar1 = local_38;
    if (local_38 != (undefined8 *)0x0) {
      FUN_00e494d4(local_38);
      operator_delete(puVar1);
    }
  }
  return;
}


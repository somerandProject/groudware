// rea decompile_all
// name: FUN_011e008c
// address: 0x11e008c
// body: available
// range: 0x11e008c-0x11e0213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e008c(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 local_b0 [2];
  undefined1 *local_a8;
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70 [4];
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  
  uVar1 = 1;
  if (*param_3 != 0) {
    local_90 = auStack_98;
    local_a0[0] = 1;
                    /* try { // try from 011e00cc to 011e00db has its CatchHandler @ 011e0240 */
    FUN_0109c290(local_90,0,0);
    local_80 = auStack_88;
                    /* try { // try from 011e00e4 to 011e00f3 has its CatchHandler @ 011e0230 */
    FUN_0109c290(local_80,0,0);
    puVar2 = (undefined8 *)*param_3;
    local_a8 = (undefined1 *)local_b0;
                    /* try { // try from 011e010c to 011e0187 has its CatchHandler @ 011e024c */
    (**(code **)(*(long *)puVar2[6] + 0x68))((long *)puVar2[6],local_b0);
    local_50 = local_a8;
    local_48 = local_b0[0];
    if ((undefined4 *)local_a8 == local_b0) {
      local_48 = 1;
    }
    (**(code **)(*(long *)*puVar2 + 0x50))(&local_78,(long *)*puVar2,puVar2 + 1,&local_50);
    FUN_011dcd78(local_a0,&local_78);
    FUN_0109c34c(auStack_60);
    FUN_0109c34c(local_70);
    local_78 = *(undefined1 **)(param_1 + 0x10);
    local_70[0] = *(undefined4 *)(param_1 + 8);
    local_50 = param_1;
    FUN_0107d06c(param_1,&local_78);
    local_78 = local_a8;
    if ((undefined4 *)local_a8 == local_b0) {
      local_b0[0] = 1;
    }
                    /* try { // try from 011e01a8 to 011e01af has its CatchHandler @ 011e0220 */
    local_70[0] = local_b0[0];
    FUN_011d54cc(param_1 + 8,&local_78);
    local_78 = *(undefined1 **)(param_1 + 0x10);
    local_70[0] = *(undefined4 *)(param_1 + 8);
                    /* try { // try from 011e01c0 to 011e01cb has its CatchHandler @ 011e021c */
    FUN_0107cea8(param_1,&local_78);
    FUN_0109c34c(local_b0);
                    /* try { // try from 011e01d8 to 011e01e7 has its CatchHandler @ 011e0214 */
    FUN_011decac(param_2,local_a0,*param_3);
    FUN_0109c34c(auStack_88);
    FUN_0109c34c(auStack_98);
    uVar1 = 0;
  }
  return uVar1;
}


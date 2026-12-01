// rea decompile_all
// name: FUN_011097f8
// address: 0x11097f8
// body: available
// range: 0x11097f8-0x1109933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011097f8(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char **ppcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  long lVar6;
  char *local_a0 [2];
  undefined4 *local_90 [2];
  undefined *local_80;
  undefined4 local_78;
  int local_70 [4];
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  char *local_40;
  undefined4 local_38;
  
  ppcVar3 = local_a0;
  FUN_01109950();
  local_70[0] = 0x29a3d5;
  local_70[1] = 0;
  local_70[2] = 4;
  uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),local_70,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar6 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8), lVar6 == 0)) {
    uVar4 = 0x15;
    local_a0[0] = "Content-Length: 0\r\n\r\n";
  }
  else {
    local_38 = 0x10;
    local_40 = "Content-Length: ";
    uVar2 = FUN_0121d03c(param_1,&local_40);
    stack0xffffffffffffff9c = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    local_70[0] = 1;
                    /* try { // try from 01109898 to 0110989f has its CatchHandler @ 0110993c */
    FUN_0104f834(local_70,*(undefined4 *)(*(long *)(lVar6 + 8) + -4));
    local_48 = local_70[0] + -1;
                    /* try { // try from 011098b0 to 011098bb has its CatchHandler @ 01109938 */
    local_50 = (ulong)local_70 | 4;
    uVar2 = FUN_0121d03c(uVar2,&local_50);
    local_78 = 4;
    local_80 = &DAT_0028de98;
                    /* try { // try from 011098d0 to 011098d7 has its CatchHandler @ 01109934 */
    FUN_0121d03c(uVar2,&local_80);
    puVar5 = *(undefined4 **)(lVar6 + 8);
    ppcVar3 = (char **)local_90;
    local_90[0] = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_90[0] = puVar5;
    }
    uVar4 = puVar5[-1];
  }
  *(undefined4 *)(ppcVar3 + 1) = uVar4;
  FUN_0121d03c(param_1);
  return param_1;
}


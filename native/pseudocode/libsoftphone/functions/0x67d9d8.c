// rea decompile_all
// name: FUN_0067d9d8
// address: 0x67d9d8
// body: available
// range: 0x67d9d8-0x67dafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0067d9d8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined **local_90;
  undefined8 *local_88;
  undefined **local_80;
  long local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(char *)(param_2 + 0x17) == '\0') {
    puVar4 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar5 = (undefined4 *)*puVar4;
    local_68 = *(undefined4 *)(puVar4 + 1);
    local_70 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_70 = puVar5;
    }
                    /* try { // try from 0067da30 to 0067da3b has its CatchHandler @ 0067dafc */
    uVar3 = FUN_012cc900(&local_70);
  }
  else {
    uVar3 = 0;
  }
  local_50 = 0;
  local_48 = 0;
  local_60 = &PTR_FUN_013a97c0;
  local_58 = 0;
                    /* try { // try from 0067da50 to 0067da5f has its CatchHandler @ 0067db24 */
  FUN_0126c7c8(&local_60,uVar3,&local_50,3);
  local_60 = &PTR_FUN_013a9c00;
  local_88 = &DAT_014a30c8;
  local_78 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_90 = &PTR_LAB_013a9be0;
                    /* try { // try from 0067dabc to 0067dacb has its CatchHandler @ 0067db08 */
  FUN_0126e884(uVar2,uVar1,&local_90);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  return param_1;
}


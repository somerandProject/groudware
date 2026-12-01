// rea decompile_all
// name: FUN_0107f68c
// address: 0x107f68c
// body: available
// range: 0x107f68c-0x107f7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107f7a8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107f68c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_138 [8];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(0xf8);
  uStack_148 = param_1[1];
  local_150 = *param_1;
                    /* try { // try from 0107f6c4 to 0107f6d3 has its CatchHandler @ 0107f7e4 */
  FUN_0107f418(auStack_138,&local_150);
  *puVar1 = &PTR_FUN_013a9b50;
  puVar1[2] = param_3;
  puVar1[1] = param_2;
  local_130 = param_2;
  uStack_128 = param_3;
                    /* try { // try from 0107f6f4 to 0107f6fb has its CatchHandler @ 0107f7d4 */
  FUN_0107ec9c(puVar1 + 3,auStack_120);
  puVar1[4] = &PTR_LAB_013f2418;
  puVar1[6] = uStack_108;
  puVar1[5] = local_110;
  puVar1[0xc] = uStack_d8;
  puVar1[0xb] = uStack_e0;
  puVar1[10] = uStack_e8;
  puVar1[9] = local_f0;
  puVar1[0xe] = uStack_c8;
  puVar1[0xd] = local_d0;
  puVar1[8] = uStack_f8;
  puVar1[7] = local_100;
  puVar1[0x16] = uStack_88;
  puVar1[0x15] = local_90;
  puVar1[0x14] = uStack_98;
  puVar1[0x13] = local_a0;
  puVar1[0x12] = uStack_a8;
  puVar1[0x11] = local_b0;
  puVar1[0x10] = uStack_b8;
  puVar1[0xf] = local_c0;
  *puVar1 = &PTR_FUN_013f2798;
  puVar1[0x1c] = uStack_58;
  puVar1[0x1b] = local_60;
  puVar1[0x1d] = local_50;
  puVar1[0x1a] = uStack_68;
  puVar1[0x19] = local_70;
  puVar1[0x18] = uStack_78;
  puVar1[0x17] = local_80;
                    /* try { // try from 0107f790 to 0107f793 has its CatchHandler @ 0107f7c0 */
  FUN_0107eed0(puVar1 + 0x1e,auStack_48);
                    /* try { // try from 0107f794 to 0107f7ab has its CatchHandler @ 0107f7ac */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_013aaad0,FUN_0065e6a0);
}


// rea decompile_all
// name: FUN_01236684
// address: 0x1236684
// body: available
// range: 0x1236684-0x12367fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12367f8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01236684(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined **ppuStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(0x108);
  uVar3 = param_3[1];
  uVar2 = *param_3;
  FUN_0109b820(&local_180);
  local_170 = 0;
  ppuStack_168 = &PTR_LAB_013f2418;
                    /* try { // try from 012366fc to 01236707 has its CatchHandler @ 01236840 */
  FUN_012376cc(&local_160,0x19,0);
                    /* try { // try from 01236720 to 0123672b has its CatchHandler @ 01236834 */
  local_80 = uVar2;
  uStack_78 = uVar3;
  FUN_0107ee5c(auStack_98,&local_80);
  uStack_178 = param_4[1];
  local_180 = *param_4;
  *puVar1 = &PTR_FUN_013a9b50;
  puVar1[2] = uStack_178;
  puVar1[1] = local_180;
  local_90 = param_1;
  uStack_88 = param_2;
                    /* try { // try from 01236748 to 01236753 has its CatchHandler @ 01236824 */
  FUN_0107ec9c(puVar1 + 3,&local_170);
  puVar1[4] = &PTR_LAB_013f2418;
  puVar1[6] = uStack_158;
  puVar1[5] = local_160;
  puVar1[0xc] = uStack_128;
  puVar1[0xb] = uStack_130;
  puVar1[10] = uStack_138;
  puVar1[9] = local_140;
  puVar1[0xe] = uStack_118;
  puVar1[0xd] = local_120;
  puVar1[8] = uStack_148;
  puVar1[7] = local_150;
  puVar1[0x16] = uStack_d8;
  puVar1[0x15] = local_e0;
  puVar1[0x14] = uStack_e8;
  puVar1[0x13] = local_f0;
  puVar1[0x12] = uStack_f8;
  puVar1[0x11] = local_100;
  puVar1[0x10] = uStack_108;
  puVar1[0xf] = local_110;
  puVar1[0x1d] = local_a0;
  puVar1[0x1c] = uStack_a8;
  puVar1[0x1b] = local_b0;
  puVar1[0x1a] = uStack_b8;
  puVar1[0x19] = local_c0;
  puVar1[0x18] = uStack_c8;
  puVar1[0x17] = local_d0;
  *puVar1 = &PTR_FUN_013f75b8;
                    /* try { // try from 012367d0 to 012367d7 has its CatchHandler @ 01236810 */
  FUN_0107eed0(puVar1 + 0x1e,auStack_98);
  puVar1[0x20] = uStack_88;
  puVar1[0x1f] = local_90;
                    /* try { // try from 012367e4 to 012367fb has its CatchHandler @ 012367fc */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_013f7590,FUN_0123685c);
}


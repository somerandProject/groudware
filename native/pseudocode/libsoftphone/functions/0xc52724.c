// rea decompile_all
// name: FUN_00c52724
// address: 0xc52724
// body: available
// range: 0xc52724-0xc52933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc52930 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c52724(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined **local_1c0;
  undefined **ppuStack_1b8;
  undefined **local_1b0;
  undefined8 *local_1a8;
  undefined **local_1a0;
  long local_198;
  long local_190;
  undefined8 auStack_188 [2];
  long alStack_178 [33];
  char *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(0x120);
  local_70 = "Use Application.createContext() instead";
  local_68 = 0x27;
                    /* try { // try from 00c5275c to 00c52767 has its CatchHandler @ 00c529a4 */
  uVar2 = FUN_012cc900(&local_70);
  local_50 = 0;
  local_48 = 0;
  local_60 = &PTR_FUN_013a97c0;
  local_58 = 0;
                    /* try { // try from 00c5277c to 00c5278b has its CatchHandler @ 00c52994 */
  FUN_0126c7c8(&local_60,uVar2,&local_50,3);
  local_60 = &PTR_FUN_013a9c00;
  local_1a8 = &DAT_014a30c8;
  local_198 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_1a0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_60);
  local_1c0 = &PTR_LAB_013a9b88;
  ppuStack_1b8 = &PTR_LAB_013a9bb8;
  local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00c527e0 to 00c527f3 has its CatchHandler @ 00c52978 */
  FUN_012c5d58(&local_190,&local_1c0);
  lVar3 = *(long *)(local_190 + -0x20);
  *(char **)((long)auStack_188 + lVar3) =
       "/builds/master/acrobits/libsoftphone/shared/Interface/Acrobits/AcrobitsSoftphone.cpp";
  *(undefined8 *)((long)auStack_188 + lVar3 + 8) = 0x2000000054;
  lVar3 = *(long *)(local_190 + -0x18);
  puVar1[2] = &DAT_013a97e0;
  puVar1[3] = *(undefined8 *)((long)auStack_188 + lVar3);
  lVar3 = *(long *)((long)alStack_178 + lVar3);
  puVar1[5] = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  }
  puVar1[4] = &PTR_FUN_013a97c0;
  lVar3 = *(long *)(local_190 + -0x20);
  puVar1[6] = &PTR_FUN_013a9b50;
  uVar2 = *(undefined8 *)((long)auStack_188 + lVar3);
  puVar1[8] = *(undefined8 *)((long)auStack_188 + lVar3 + 8);
  puVar1[7] = uVar2;
                    /* try { // try from 00c5287c to 00c5287f has its CatchHandler @ 00c52940 */
  FUN_0107ec9c(puVar1 + 9,(long)alStack_178 + lVar3);
  puVar1[10] = &PTR_LAB_013f2418;
  uVar2 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x10);
  puVar1[0xc] = *(undefined8 *)((long)alStack_178 + lVar3 + 0x18);
  puVar1[0xb] = uVar2;
  uVar2 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x50);
  uVar5 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x48);
  uVar4 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x40);
  uVar7 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x38);
  uVar6 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x30);
  uVar9 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x28);
  uVar8 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x20);
  puVar1[0x14] = *(undefined8 *)((long)alStack_178 + lVar3 + 0x58);
  puVar1[0x13] = uVar2;
  puVar1[0x12] = uVar5;
  puVar1[0x11] = uVar4;
  puVar1[0x10] = uVar7;
  puVar1[0xf] = uVar6;
  puVar1[0xe] = uVar9;
  puVar1[0xd] = uVar8;
  uVar2 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x90);
  uVar5 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x88);
  uVar4 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x80);
  uVar7 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x78);
  uVar6 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x70);
  uVar9 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x68);
  uVar8 = *(undefined8 *)((long)alStack_178 + lVar3 + 0x60);
  puVar1[0x1c] = *(undefined8 *)((long)alStack_178 + lVar3 + 0x98);
  puVar1[0x1b] = uVar2;
  puVar1[0x1a] = uVar5;
  puVar1[0x19] = uVar4;
  puVar1[0x18] = uVar7;
  puVar1[0x17] = uVar6;
  puVar1[0x16] = uVar9;
  puVar1[0x15] = uVar8;
  uVar5 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xa8);
  uVar4 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xa0);
  uVar7 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xb8);
  uVar6 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xb0);
  uVar2 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xd0);
  uVar9 = *(undefined8 *)((long)alStack_178 + lVar3 + 200);
  uVar8 = *(undefined8 *)((long)alStack_178 + lVar3 + 0xc0);
  puVar1[2] = &PTR_LAB_013e0af0;
  puVar1[6] = &PTR_LAB_013e0b28;
  puVar1[0x23] = uVar2;
  puVar1[0x22] = uVar9;
  puVar1[0x21] = uVar8;
  puVar1[0x20] = uVar7;
  puVar1[0x1f] = uVar6;
  puVar1[0x1e] = uVar5;
  puVar1[0x1d] = uVar4;
  *puVar1 = &PTR_FUN_013e0a90;
  puVar1[1] = &PTR_FUN_013e0ac8;
                    /* try { // try from 00c5291c to 00c52933 has its CatchHandler @ 00c52934 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_013be9e8,FUN_00c529b8);
}


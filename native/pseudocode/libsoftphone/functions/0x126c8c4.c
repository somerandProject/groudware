// rea decompile_all
// name: FUN_0126c8c4
// address: 0x126c8c4
// body: available
// range: 0x126c8c4-0x126ca77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126ca74 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126c8c4(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_188 [16];
  undefined **local_178;
  undefined8 auStack_170 [2];
  undefined **local_160;
  undefined1 local_158 [8];
  undefined **appuStack_150 [28];
  undefined8 local_70;
  undefined4 local_68;
  
  uVar1 = FUN_0127a6dc();
  if ((uVar1 & 1) != 0) {
    FUN_0127a730("/builds/master/acrobits/ali/src/JNI/ali_jni_baseholder.cpp",0x4a0000003a);
  }
  puVar2 = (undefined8 *)__cxa_allocate_exception(0x108);
  local_70 = *param_1;
  local_68 = *(undefined4 *)(param_1 + 1);
                    /* try { // try from 0126c920 to 0126c92b has its CatchHandler @ 0126cad4 */
  FUN_0121c414(auStack_188,&local_70);
  local_160 = &PTR_FUN_013a9b50;
  FUN_0109b820(local_158);
  appuStack_150[1] = (undefined **)0x0;
  appuStack_150[2] = &PTR_LAB_013f2418;
                    /* try { // try from 0126c958 to 0126c963 has its CatchHandler @ 0126cabc */
  FUN_012376cc(appuStack_150 + 3,0x19,0);
  local_178 = &PTR_FUN_013a9aa8;
  local_160 = &PTR_LAB_013a9af0;
                    /* try { // try from 0126c97c to 0126c98f has its CatchHandler @ 0126cab0 */
  FUN_0121c350(auStack_170,auStack_188,0,0x7fffffff);
  puVar3 = local_178[-3];
  *(char **)((long)auStack_170 + (long)puVar3) =
       "/builds/master/acrobits/ali/src/JNI/ali_jni_baseholder.cpp";
  *(undefined8 *)((long)auStack_170 + (long)(puVar3 + 8)) = 0x4c0000003a;
  puVar3 = local_178[-3];
  puVar2[3] = &PTR_FUN_013a9b50;
  uVar4 = *(undefined8 *)((long)auStack_170 + (long)puVar3);
  puVar2[5] = *(undefined8 *)((long)auStack_170 + (long)(puVar3 + 8));
  puVar2[4] = uVar4;
                    /* try { // try from 0126c9d8 to 0126c9df has its CatchHandler @ 0126ca90 */
  FUN_0107ec9c(puVar2 + 6,(undefined *)((long)auStack_170 + (long)(puVar3 + 0x10)));
  puVar2[7] = &PTR_LAB_013f2418;
  uVar4 = *(undefined8 *)((long)appuStack_150 + (long)puVar3);
  puVar2[9] = *(undefined8 *)((long)appuStack_150 + (long)(puVar3 + 8));
  puVar2[8] = uVar4;
  uVar5 = *(undefined8 *)((long)(appuStack_150 + 9) + (long)puVar3);
  uVar4 = *(undefined8 *)((long)(appuStack_150 + 8) + (long)puVar3);
  uVar6 = *(undefined8 *)((long)(appuStack_150 + 6) + (long)puVar3);
  uVar8 = *(undefined8 *)((long)(appuStack_150 + 5) + (long)puVar3);
  uVar7 = *(undefined8 *)((long)(appuStack_150 + 4) + (long)puVar3);
  uVar10 = *(undefined8 *)((long)(appuStack_150 + 3) + (long)puVar3);
  uVar9 = *(undefined8 *)((long)appuStack_150 + (long)(puVar3 + 0x10));
  puVar2[0xf] = *(undefined8 *)((long)(appuStack_150 + 7) + (long)puVar3);
  puVar2[0xe] = uVar6;
  puVar2[0x11] = uVar5;
  puVar2[0x10] = uVar4;
  puVar2[0xb] = uVar10;
  puVar2[10] = uVar9;
  puVar2[0xd] = uVar8;
  puVar2[0xc] = uVar7;
  uVar5 = *(undefined8 *)((long)(appuStack_150 + 0x11) + (long)puVar3);
  uVar4 = *(undefined8 *)((long)(appuStack_150 + 0x10) + (long)puVar3);
  uVar6 = *(undefined8 *)((long)(appuStack_150 + 0xe) + (long)puVar3);
  uVar8 = *(undefined8 *)((long)(appuStack_150 + 0xd) + (long)puVar3);
  uVar7 = *(undefined8 *)((long)(appuStack_150 + 0xc) + (long)puVar3);
  uVar10 = *(undefined8 *)((long)(appuStack_150 + 0xb) + (long)puVar3);
  uVar9 = *(undefined8 *)((long)(appuStack_150 + 10) + (long)puVar3);
  puVar2[0x17] = *(undefined8 *)((long)(appuStack_150 + 0xf) + (long)puVar3);
  puVar2[0x16] = uVar6;
  puVar2[0x19] = uVar5;
  puVar2[0x18] = uVar4;
  puVar2[0x13] = uVar10;
  puVar2[0x12] = uVar9;
  puVar2[0x15] = uVar8;
  puVar2[0x14] = uVar7;
  uVar5 = *(undefined8 *)((long)(appuStack_150 + 0x13) + (long)puVar3);
  uVar4 = *(undefined8 *)((long)(appuStack_150 + 0x12) + (long)puVar3);
  uVar7 = *(undefined8 *)((long)(appuStack_150 + 0x17) + (long)puVar3);
  uVar6 = *(undefined8 *)((long)(appuStack_150 + 0x16) + (long)puVar3);
  uVar9 = *(undefined8 *)((long)(appuStack_150 + 0x15) + (long)puVar3);
  uVar8 = *(undefined8 *)((long)(appuStack_150 + 0x14) + (long)puVar3);
  puVar2[0x20] = *(undefined8 *)((long)(appuStack_150 + 0x18) + (long)puVar3);
  *puVar2 = &PTR_FUN_013a9aa8;
  puVar2[0x1b] = uVar5;
  puVar2[0x1a] = uVar4;
  puVar2[0x1d] = uVar9;
  puVar2[0x1c] = uVar8;
  puVar2[0x1f] = uVar7;
  puVar2[0x1e] = uVar6;
  puVar2[3] = &PTR_LAB_013a9af0;
                    /* try { // try from 0126ca4c to 0126ca5b has its CatchHandler @ 0126ca78 */
  FUN_0121c350(puVar2 + 1,auStack_170,0,0x7fffffff);
                    /* try { // try from 0126ca5c to 0126ca77 has its CatchHandler @ 0126ca90 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&PTR_PTR_013a9a78,FUN_0064ea68);
}


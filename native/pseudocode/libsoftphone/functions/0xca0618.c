// rea decompile_all
// name: FUN_00ca0618
// address: 0xca0618
// body: available
// range: 0xca0618-0xca0847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xca0844 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca0618(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined3 uStack_19c;
  undefined1 local_199;
  long local_198;
  uint local_190;
  char *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  undefined4 *local_168;
  undefined4 local_160;
  undefined1 auStack_158 [8];
  char *local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 local_130;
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
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  char local_51;
  
  if (*param_1 == 0) {
    uStack_1a8 = param_2[1];
    local_1b0 = *param_2;
    dlerror();
    plVar1 = (long *)dlsym(DAT_0146aea0,local_1b0);
    local_198 = dlerror();
    if (local_198 != 0) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(0x108);
      local_188 = "dlsym(\"%{}\") failed: %{}";
      local_180 = 0x18;
                    /* try { // try from 00ca06b0 to 00ca06bb has its CatchHandler @ 00ca0900 */
      local_190 = __strlen_chk(local_198,0xffffffffffffffff);
      local_190 = local_190 & ((int)local_190 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 00ca06c8 to 00ca06db has its CatchHandler @ 00ca08ec */
      FUN_00ca0904(&local_178,&local_188,&local_1b0,&local_198);
      local_1a0 = 0;
      uStack_19c = 0;
      local_168 = &DAT_002bc31a;
      if (local_178 != (undefined4 *)0x0) {
        local_168 = local_178;
      }
      local_160 = local_170;
      local_199 = 1;
                    /* try { // try from 00ca070c to 00ca071f has its CatchHandler @ 00ca08cc */
      FUN_00ca00f8(auStack_158,&local_168,&local_1a0);
      local_150 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      uStack_148 = 0x450000004c;
      *puVar2 = &PTR_FUN_013a9b50;
      puVar2[2] = 0x450000004c;
      puVar2[1] = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
                    /* try { // try from 00ca0754 to 00ca075f has its CatchHandler @ 00ca0860 */
      FUN_0107ec9c(puVar2 + 3,auStack_140);
      puVar2[4] = &PTR_LAB_013f2418;
      puVar2[6] = uStack_128;
      puVar2[5] = local_130;
      puVar2[0xe] = uStack_e8;
      puVar2[0xd] = local_f0;
      puVar2[0xc] = uStack_f8;
      puVar2[0xb] = local_100;
      puVar2[10] = uStack_108;
      puVar2[9] = local_110;
      puVar2[8] = uStack_118;
      puVar2[7] = local_120;
      puVar2[0x16] = uStack_a8;
      puVar2[0x15] = local_b0;
      puVar2[0x14] = uStack_b8;
      puVar2[0x13] = local_c0;
      puVar2[0x12] = uStack_c8;
      puVar2[0x11] = local_d0;
      puVar2[0x10] = uStack_d8;
      puVar2[0xf] = local_e0;
      *puVar2 = &PTR_FUN_013e31a0;
      puVar2[0x1a] = uStack_88;
      puVar2[0x19] = local_90;
      puVar2[0x1d] = local_70;
      puVar2[0x1c] = uStack_78;
      puVar2[0x1b] = local_80;
      puVar2[0x18] = uStack_98;
      puVar2[0x17] = local_a0;
                    /* try { // try from 00ca07f8 to 00ca0803 has its CatchHandler @ 00ca0848 */
      FUN_0121c350(puVar2 + 0x1e,auStack_68,0,0x7fffffff);
      *(undefined4 *)(puVar2 + 0x20) = 0;
      *(undefined4 *)((long)puVar2 + 0x103) = 0;
      *(undefined1 *)((long)puVar2 + 0x107) = 1;
      if (local_51 == '\0') {
        *(undefined1 *)((long)puVar2 + 0x107) = 0;
        *(undefined4 *)(puVar2 + 0x20) = local_58;
      }
                    /* try { // try from 00ca082c to 00ca0847 has its CatchHandler @ 00ca0860 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&PTR_PTR_013e2e50,FUN_00ca0310);
    }
    *param_1 = *plVar1;
  }
  return;
}


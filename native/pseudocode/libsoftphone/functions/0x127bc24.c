// rea decompile_all
// name: FUN_0127bc24
// address: 0x127bc24
// body: available
// range: 0x127bc24-0x127c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x127c448 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127bc24(void)

{
  char **ppcVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  int extraout_w1;
  long *plVar6;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined1 local_1d4 [4];
  char *local_1d0;
  undefined4 local_1c8;
  char local_1c4 [4];
  undefined **local_1c0;
  undefined **local_1b8;
  undefined **local_1b0;
  undefined8 *local_1a8;
  undefined **local_1a0;
  long local_198;
  char *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  char cStack_179;
  undefined1 auStack_178 [8];
  undefined1 auStack_170 [8];
  undefined **local_168;
  undefined **local_160;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [216];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  
                    /* try { // try from 0127bc38 to 0127bc43 has its CatchHandler @ 0127bc44 */
  FUN_0127acd0(0);
  __cxa_rethrow();
                    /* catch(type#5 @ 013f8108, type#4 @ 013a9a20, type#3 @ 013f27d8, type#2 @
                       013a9a10) { ... } // from try @ 0127bc38 with catch @ 0127bc44 */
  if (extraout_w1 == 5) {
    plVar2 = (long *)__cxa_begin_catch();
                    /* try { // try from 0127bc60 to 0127bc6b has its CatchHandler @ 0127c63c */
    (**(code **)(*plVar2 + 0x10))(&local_190);
    local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_throwable.cpp";
    local_68 = 0x4600000039;
                    /* try { // try from 0127bc90 to 0127bc97 has its CatchHandler @ 0127c634 */
    FUN_012caa3c(&local_1c0,auStack_178 + *(long *)(local_190 + -0x18) + -0x18);
                    /* try { // try from 0127bc98 to 0127bca3 has its CatchHandler @ 0127c62c */
    FUN_012be0c4(&local_1d0,&local_1c0);
    FUN_0107eff8(auStack_200,(long)plVar2 + *(long *)(*plVar2 + -0x18));
                    /* try { // try from 0127bcb8 to 0127bcff has its CatchHandler @ 0127c644 */
    uVar3 = FUN_013070a4(3);
    if ((uVar3 & 1) != 0) {
      local_40 = "JNI";
      local_38 = 3;
      local_60 = "Passed Java exception <%{}>: %{}";
      local_58 = CONCAT44(local_58._4_4_,0x20);
      FUN_0064e380(&local_50,&local_60,&local_1d0,auStack_200);
                    /* try { // try from 0127bd00 to 0127bd13 has its CatchHandler @ 0127c5d4 */
      FUN_013070c4(&local_70,3,&local_40,&local_50);
      FUN_0121c4d4(&local_50);
    }
    FUN_0121c4d4(auStack_200);
    FUN_0121c4d4(&local_1d0);
    local_1b8 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_1a8);
                    /* try { // try from 0127bd44 to 0127bd4f has its CatchHandler @ 0127c628 */
    FUN_012cd140(&local_190);
    local_168 = &PTR_FUN_013a9b50;
    FUN_0107ecb8(auStack_150);
  }
  else {
    if (extraout_w1 != 4) {
      if (extraout_w1 == 3) {
        __cxa_begin_catch();
        FUN_0107eff8(&local_70);
        local_48 = 0x5200000039;
        local_50 = (undefined **)0x29af02;
                    /* try { // try from 0127beb8 to 0127befb has its CatchHandler @ 0127c5d0 */
        uVar3 = FUN_013070a4(3);
        if ((uVar3 & 1) != 0) {
          local_190 = "JNI";
          local_188 = (undefined8 *)CONCAT44(local_188._4_4_,3);
          local_40 = "Passed null pointer exception: %{}";
          local_38 = 0x22;
          FUN_00652d10(&local_1c0,&local_40,&local_70);
                    /* try { // try from 0127befc to 0127bf0f has its CatchHandler @ 0127c528 */
          FUN_013070c4(&local_50,3,&local_190,&local_1c0);
          FUN_0121c4d4(&local_1c0);
        }
                    /* try { // try from 0127bf18 to 0127bf2f has its CatchHandler @ 0127c5e8 */
        lVar4 = FUN_012e19c8(1);
        FUN_0127029c(&DAT_014a27b8,*(undefined8 *)(lVar4 + 8));
        local_60 = "";
        if (local_70 != (char *)0x0) {
          local_60 = local_70;
        }
        local_58 = CONCAT44(local_58._4_4_,(undefined4)local_68);
                    /* try { // try from 0127bf50 to 0127bf5b has its CatchHandler @ 0127c5cc */
        uVar5 = FUN_012cc900(&local_60);
        local_40 = (char *)0x0;
        local_38 = 0;
        local_50 = &PTR_FUN_013a97c0;
        local_48 = 0;
                    /* try { // try from 0127bf70 to 0127bf7f has its CatchHandler @ 0127c5ac */
        FUN_0126c7c8(&local_50,uVar5,&local_40,3);
        local_50 = &PTR_FUN_013a9c00;
        local_1a8 = &DAT_014a30c8;
        local_198 = local_48;
        if (local_48 != 0) {
          *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
        }
        local_1a0 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_50);
        local_1c0 = &PTR_LAB_013a9b88;
        local_1b8 = &PTR_LAB_013a9bb8;
        local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127bfd4 to 0127bfdf has its CatchHandler @ 0127c57c */
        FUN_012c7b74(&local_190,&local_1c0);
                    /* try { // try from 0127bfe0 to 0127bfeb has its CatchHandler @ 0127c56c */
        FUN_012cd140(&local_190);
LAB_0127c138:
        local_160 = &PTR_FUN_013a9b50;
        FUN_0107ecb8(auStack_148);
        local_180 = &DAT_013a97e0;
        FUN_0126cb58(auStack_170);
        local_1b0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_1a0);
      }
      else {
        __cxa_begin_catch();
        if (extraout_w1 == 2) {
          FUN_0107eff8(&local_70);
          local_48 = 0x5900000039;
          local_50 = (undefined **)0x29af02;
                    /* try { // try from 0127c01c to 0127c05f has its CatchHandler @ 0127c558 */
          uVar3 = FUN_013070a4(3);
          if ((uVar3 & 1) != 0) {
            local_190 = "JNI";
            local_188 = (undefined8 *)CONCAT44(local_188._4_4_,3);
            local_40 = "Passed exception: %{}";
            local_38 = 0x15;
            FUN_00652d10(&local_1c0,&local_40,&local_70);
                    /* try { // try from 0127c060 to 0127c073 has its CatchHandler @ 0127c458 */
            FUN_013070c4(&local_50,3,&local_190,&local_1c0);
            FUN_0121c4d4(&local_1c0);
          }
          local_60 = "";
          if (local_70 != (char *)0x0) {
            local_60 = local_70;
          }
          local_58 = CONCAT44(local_58._4_4_,(undefined4)local_68);
                    /* try { // try from 0127c09c to 0127c0a7 has its CatchHandler @ 0127c524 */
          uVar5 = FUN_012cc900(&local_60);
          local_40 = (char *)0x0;
          local_38 = 0;
          local_50 = &PTR_FUN_013a97c0;
          local_48 = 0;
                    /* try { // try from 0127c0bc to 0127c0cb has its CatchHandler @ 0127c504 */
          FUN_0126c7c8(&local_50,uVar5,&local_40,3);
          local_50 = &PTR_FUN_013a9c00;
          local_1a8 = &DAT_014a30c8;
          local_198 = local_48;
          if (local_48 != 0) {
            *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
          }
          local_1a0 = &PTR_FUN_013a97c0;
          FUN_0126cb58(&local_50);
          local_1c0 = &PTR_LAB_013a9b88;
          local_1b8 = &PTR_LAB_013a9bb8;
          local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127c120 to 0127c12b has its CatchHandler @ 0127c4e8 */
          FUN_012c505c(&local_190,&local_1c0);
                    /* try { // try from 0127c12c to 0127c137 has its CatchHandler @ 0127c4d8 */
          FUN_012cd140(&local_190);
          goto LAB_0127c138;
        }
                    /* try { // try from 0127c174 to 0127c17b has its CatchHandler @ 0127c54c */
        FUN_012e1f28(&local_190);
        local_1b8 = (undefined **)CONCAT44(local_1b8._4_4_,9);
        local_1c0 = (undefined **)0x2a1292;
                    /* try { // try from 0127c190 to 0127c19f has its CatchHandler @ 0127c538 */
        FUN_0121c414(&local_40,&local_1c0);
        ppcVar1 = &local_190;
        if (cStack_179 != '\0') {
          ppcVar1 = &local_40;
        }
                    /* try { // try from 0127c1b0 to 0127c1bf has its CatchHandler @ 0127c514 */
        FUN_0121c350(&local_70,ppcVar1,0,0x7fffffff);
        FUN_0121c4d4(&local_40);
        if (cStack_179 == '\0') {
          FUN_0121c4d4(&local_190);
        }
        local_48 = 0x5f00000039;
        local_50 = (undefined **)0x29af02;
                    /* try { // try from 0127c1f0 to 0127c233 has its CatchHandler @ 0127c554 */
        uVar3 = FUN_013070a4(3);
        if ((uVar3 & 1) != 0) {
          local_190 = "JNI";
          local_188 = (undefined8 *)CONCAT44(local_188._4_4_,3);
          local_40 = "Passed unknown exception: %{}";
          local_38 = 0x1d;
          FUN_00652d10(&local_1c0,&local_40,&local_70);
                    /* try { // try from 0127c234 to 0127c247 has its CatchHandler @ 0127c44c */
          FUN_013070c4(&local_50,3,&local_190,&local_1c0);
          FUN_0121c4d4(&local_1c0);
        }
                    /* try { // try from 0127c250 to 0127c267 has its CatchHandler @ 0127c598 */
        lVar4 = FUN_012e19c8(1);
        FUN_0127029c(&DAT_014a1d38,*(undefined8 *)(lVar4 + 8));
        local_38 = 0x12;
        local_40 = "Unknown exception ";
                    /* try { // try from 0127c27c to 0127c287 has its CatchHandler @ 0127c4d4 */
        FUN_0121c414(auStack_1f0,&local_40);
        local_40 = "";
        if (local_70 != (char *)0x0) {
          local_40 = local_70;
        }
        local_38 = (undefined4)local_68;
                    /* try { // try from 0127c2a8 to 0127c2b3 has its CatchHandler @ 0127c4cc */
        FUN_0121d03c(auStack_1f0,&local_40);
        local_1e0 = local_1d4;
        local_1d8 = 0;
        local_1d4[0] = 0;
        FUN_0121c688(&local_1e0,auStack_1f0);
        local_38 = 7;
        local_40 = " in JNI";
                    /* try { // try from 0127c2e8 to 0127c2f3 has its CatchHandler @ 0127c4b4 */
        FUN_0121d03c(&local_1e0,&local_40);
        local_1d0 = local_1c4;
        local_1c8 = 0;
        local_1c4[0] = '\0';
        FUN_0121c688(&local_1d0,&local_1e0);
        local_60 = "";
        if (local_1d0 != (char *)0x0) {
          local_60 = local_1d0;
        }
        local_58 = CONCAT44(local_58._4_4_,local_1c8);
                    /* try { // try from 0127c32c to 0127c337 has its CatchHandler @ 0127c4a4 */
        uVar5 = FUN_012cc900(&local_60);
        local_40 = (char *)0x0;
        local_38 = 0;
        local_50 = &PTR_FUN_013a97c0;
        local_48 = 0;
                    /* try { // try from 0127c34c to 0127c35b has its CatchHandler @ 0127c494 */
        FUN_0126c7c8(&local_50,uVar5,&local_40,3);
        local_50 = &PTR_FUN_013a9c00;
        local_1a8 = &DAT_014a30c8;
        local_198 = local_48;
        if (local_48 != 0) {
          *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
        }
        local_1a0 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_50);
        local_1c0 = &PTR_LAB_013a9b88;
        local_1b8 = &PTR_LAB_013a9bb8;
        local_1b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127c3b0 to 0127c3bb has its CatchHandler @ 0127c478 */
        FUN_012c505c(&local_190,&local_1c0);
                    /* try { // try from 0127c3bc to 0127c3c7 has its CatchHandler @ 0127c468 */
        FUN_012cd140(&local_190);
        local_160 = &PTR_FUN_013a9b50;
        FUN_0107ecb8(auStack_148);
        local_180 = &DAT_013a97e0;
        FUN_0126cb58(auStack_170);
        local_1b0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_1a0);
        FUN_0121c4d4(&local_1d0);
        FUN_0121c4d4(&local_1e0);
        FUN_0121c4d4(auStack_1f0);
      }
      FUN_0121c4d4(&local_70);
      goto LAB_0127c420;
    }
    plVar2 = (long *)__cxa_begin_catch();
                    /* try { // try from 0127bd88 to 0127bd93 has its CatchHandler @ 0127c5fc */
    (**(code **)(*plVar2 + 0x18))(&local_190);
    local_60 = "/builds/master/acrobits/ali/src/JNI/ali_jni_throwable.cpp";
    local_58 = 0x4c00000039;
    plVar6 = *(long **)(auStack_178 + *(long *)(local_190 + -0x18) + -0x10);
    if ((char)plVar6[6] != '\0') {
                    /* try { // try from 0127bdcc to 0127bdd3 has its CatchHandler @ 0127c604 */
      (**(code **)(*plVar6 + 0x30))(plVar6);
      if ((char)plVar6[6] != '\0') {
                    /* try { // try from 0127c438 to 0127c44b has its CatchHandler @ 0127c604 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
    }
    FUN_0107eff8(&local_70,plVar2);
                    /* try { // try from 0127bde8 to 0127be2f has its CatchHandler @ 0127c60c */
    uVar3 = FUN_013070a4(3);
    if ((uVar3 & 1) != 0) {
      local_1b8 = (undefined **)CONCAT44(local_1b8._4_4_,3);
      local_1c0 = (undefined **)&DAT_0028392d;
      local_48 = CONCAT44(local_48._4_4_,0x1f);
      local_50 = (undefined **)0x2b2e31;
      FUN_0064e380(&local_40,&local_50,plVar6 + 4,&local_70);
                    /* try { // try from 0127be30 to 0127be43 has its CatchHandler @ 0127c5bc */
      FUN_013070c4(&local_60,3,&local_1c0,&local_40);
      FUN_0121c4d4(&local_40);
    }
    FUN_0121c4d4(&local_70);
                    /* try { // try from 0127be54 to 0127be5f has its CatchHandler @ 0127c5e4 */
    FUN_012cd140(&local_190);
    local_168 = &PTR_FUN_013a9b50;
    FUN_0107ecb8(auStack_150);
  }
  local_188 = &DAT_013a97e0;
  FUN_0126cb58(auStack_178);
LAB_0127c420:
  __cxa_end_catch();
  return;
}


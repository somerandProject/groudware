// rea decompile_all
// name: FUN_00b868f0
// address: 0xb868f0
// body: available
// range: 0xb868f0-0xb86b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb86b60 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b868f0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 uStack0000000000000000;
  undefined1 auStack_88 [16];
  undefined7 local_78;
  char cStack_71;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  byte local_59;
  char local_58;
  undefined1 auStack_50 [16];
  
  FUN_00b86e04(auStack_88,param_3);
  if (local_58 == '\0') {
    if ((&uStack0000000000000000 == (undefined1 *)0x88) || (local_59 != 0)) {
      if ((&uStack0000000000000000 != (undefined1 *)0x88) && ((local_59 == 1 && (local_70 != 0)))) {
        lVar2 = (long)local_70 * 0x18;
        uVar3 = CONCAT17(cStack_71,local_78) + 7;
        pcVar4 = (char *)(CONCAT17(cStack_71,local_78) + 0x17);
        do {
          if ((*pcVar4 == '\0') &&
             (puVar1 = (undefined8 *)(uVar3 & 0xfffffffffffffff8), puVar1 != (undefined8 *)0x0)) {
                    /* try { // try from 00b86a68 to 00b86a73 has its CatchHandler @ 00b86b68 */
            (**(code **)**(undefined8 **)(param_2 + 0x28))
                      (auStack_50,*(undefined8 **)(param_2 + 0x28),puVar1);
            if (*pcVar4 == '\0') {
              FUN_0121cd54(puVar1,auStack_50,0,0x7fffffff);
            }
            else {
              *pcVar4 = '\0';
              *(undefined4 *)(puVar1 + 1) = 0;
              *(undefined1 *)((long)puVar1 + 0xc) = 0;
              *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
              FUN_0121c688(puVar1,auStack_50);
            }
            FUN_0121c4d4(auStack_50);
          }
          lVar2 = lVar2 + -0x18;
          uVar3 = uVar3 + 0x18;
          pcVar4 = pcVar4 + 0x18;
        } while (lVar2 != 0);
      }
    }
    else if (local_68 != 0) {
      lVar2 = (long)local_68 * 0x18;
      uVar3 = CONCAT44(uStack_6c,local_70) + 7;
      pcVar4 = (char *)(CONCAT44(uStack_6c,local_70) + 0x17);
      do {
        if ((*pcVar4 == '\0') &&
           (puVar1 = (undefined8 *)(uVar3 & 0xfffffffffffffff8), puVar1 != (undefined8 *)0x0)) {
                    /* try { // try from 00b869bc to 00b869c7 has its CatchHandler @ 00b86b6c */
          (**(code **)**(undefined8 **)(param_2 + 0x28))
                    (auStack_50,*(undefined8 **)(param_2 + 0x28),puVar1);
          if (*pcVar4 == '\0') {
            FUN_0121cd54(puVar1,auStack_50,0,0x7fffffff);
          }
          else {
            *pcVar4 = '\0';
            *(undefined4 *)(puVar1 + 1) = 0;
            *(undefined1 *)((long)puVar1 + 0xc) = 0;
            *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
            FUN_0121c688(puVar1,auStack_50);
          }
          FUN_0121c4d4(auStack_50);
        }
        lVar2 = lVar2 + -0x18;
        uVar3 = uVar3 + 0x18;
        pcVar4 = pcVar4 + 0x18;
      } while (lVar2 != 0);
    }
    if (local_58 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
                    /* try { // try from 00b86aa8 to 00b86b63 has its CatchHandler @ 00b86b64 */
    (**(code **)**(undefined8 **)(param_2 + 0x58))
              (auStack_50,*(undefined8 **)(param_2 + 0x58),auStack_88);
    puVar1 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    *(undefined1 *)((long)param_1 + 0x17) = 1;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    *(undefined4 *)(puVar1 + 1) = 0;
    FUN_0121c688(puVar1,auStack_50);
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    FUN_0121c4d4(auStack_50);
    if (local_58 == '\0') {
      if (local_59 < 2) {
        if (local_59 == 0) {
          FUN_00b24184(&local_70);
          if (cStack_71 == '\0') {
            cStack_71 = '\x01';
          }
        }
        else {
          FUN_00b24184(&local_78);
        }
        FUN_0121c4d4(auStack_88);
      }
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined8 *)((long)param_1 + 0xf) = 0;
    *(undefined1 *)((long)param_1 + 0x17) = 1;
  }
  return;
}


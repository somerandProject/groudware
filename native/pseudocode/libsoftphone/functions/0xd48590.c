// rea decompile_all
// name: FUN_00d48590
// address: 0xd48590
// body: available
// range: 0xd48590-0xd48787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd48784 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00d48590(char *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  int local_48 [2];
  
  pcVar3 = param_1;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar8 = 0;
    uVar9 = (ulong)(param_1 + 0x23) & 0xfffffffffffffff8;
    do {
      lVar4 = *(long *)(uVar9 + uVar8 * 8);
      if (*(long *)(lVar4 + 0xd8) != 0) {
        lVar4 = *(long *)(lVar4 + 0x130);
        __mutex = (pthread_mutex_t *)(lVar4 + 0x68);
        local_48[0] = pthread_mutex_lock(__mutex);
        local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
        local_68 = 0x17600000043;
        if (local_48[0] != 0) {
          auVar10 = FUN_009e9458(local_48);
          local_58 = 0x31;
          local_60 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
          FUN_01236684(auVar10._0_8_,auVar10._8_8_,&local_60,&local_70);
        }
        iVar1 = *(int *)(lVar4 + 0x90);
                    /* try { // try from 00d48618 to 00d4861f has its CatchHandler @ 00d487b8 */
        uVar2 = pthread_mutex_unlock(__mutex);
        pcVar3 = (char *)(ulong)uVar2;
        if (iVar1 != 3) {
          lVar4 = *(long *)(uVar9 + uVar8 * 8);
          if (*(int *)(lVar4 + 0xa8) == 0) {
            uVar2 = *(uint *)(lVar4 + 0x70);
            if (uVar2 == 0) {
              uVar6 = 0;
LAB_00d486a4:
              local_60 = (char *)0x0;
              if ((int)uVar2 <= (int)uVar6) goto LAB_00d486cc;
              pcVar7 = *(char **)(*(long *)(lVar4 + 0x68) + (long)(int)uVar6 * 8);
              if (pcVar7 == (char *)0x0) {
                local_60 = pcVar7;
                goto LAB_00d486cc;
              }
                    /* try { // try from 00d486b8 to 00d486bf has its CatchHandler @ 00d48798 */
              FUN_010fbeac(pcVar7);
              local_60 = pcVar7;
LAB_00d48720:
                    /* try { // try from 00d48724 to 00d4872f has its CatchHandler @ 00d487a0 */
              FUN_00d4b480(param_1,*(undefined8 *)(uVar9 + uVar8 * 8),local_60);
              pcVar3 = local_60;
              if (local_60 != (char *)0x0) {
                    /* try { // try from 00d48738 to 00d4873b has its CatchHandler @ 00d4879c */
                pcVar3 = (char *)FUN_010fbebc();
              }
            }
            else {
              uVar6 = 0;
              do {
                if (*(int *)(*(long *)(*(long *)(lVar4 + 0x68) + uVar6 * 8) + 0x2c) == 1)
                goto LAB_00d486a4;
                uVar6 = uVar6 + 1;
              } while (uVar2 != uVar6);
              local_60 = (char *)0x0;
LAB_00d486cc:
              uVar2 = *(uint *)(lVar4 + 0x70);
              if (uVar2 == 0) {
                uVar6 = 0;
LAB_00d486fc:
                if (((int)uVar6 < (int)uVar2) &&
                   (pcVar7 = *(char **)(*(long *)(lVar4 + 0x68) + (long)(int)uVar6 * 8),
                   pcVar7 != (char *)0x0)) {
                    /* try { // try from 00d48710 to 00d48717 has its CatchHandler @ 00d48788 */
                  FUN_010fbeac(pcVar7);
                  local_60 = pcVar7;
                  goto LAB_00d48720;
                }
              }
              else {
                uVar6 = 0;
                do {
                  if (*(int *)(*(long *)(*(long *)(lVar4 + 0x68) + uVar6 * 8) + 0x2c) == 0)
                  goto LAB_00d486fc;
                  uVar6 = uVar6 + 1;
                } while (uVar2 != uVar6);
              }
            }
          }
          else {
            FUN_00d4b480(param_1,lVar4,
                         *(undefined8 *)
                          (*(long *)(lVar4 + 0xa0) + (long)(*(int *)(lVar4 + 0xa8) + -1) * 8));
            lVar5 = (long)*(int *)(lVar4 + 0xa8) + -1;
            *(int *)(lVar4 + 0xa8) = (int)lVar5;
            pcVar3 = *(char **)(*(long *)(lVar4 + 0xa0) + lVar5 * 8);
            if (pcVar3 != (char *)0x0) {
                    /* try { // try from 00d48664 to 00d48667 has its CatchHandler @ 00d487b4 */
              pcVar3 = (char *)FUN_010fbebc();
            }
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_1 + 0x18));
  }
  return pcVar3;
}


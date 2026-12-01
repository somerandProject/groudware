// rea decompile_all
// name: FUN_00d70420
// address: 0xd70420
// body: available
// range: 0xd70420-0xd70783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd70780 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70420(long param_1,undefined1 *param_2)

{
  pthread_mutex_t *__mutex;
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  int local_98 [4];
  undefined2 uStack_86;
  undefined6 uStack_84;
  pthread_mutex_t *local_78;
  char *local_70;
  undefined8 local_68;
  int local_48 [2];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd0);
  local_78 = __mutex;
  local_48[0] = pthread_mutex_lock(__mutex);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (local_48[0] != 0) {
    auVar14 = FUN_009e9458(local_48);
    local_98[2] = 0x31;
    local_98[0] = 0x2c0422;
    local_98[1] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar14._0_8_,auVar14._8_8_,local_98,&local_70);
  }
  uVar2 = *(uint *)(param_1 + 200);
  lVar7 = *(long *)(param_1 + 0xc0);
  if ((int)uVar2 < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar12 = uVar2;
    do {
      uVar5 = uVar12 >> 1;
      if (*(int *)(lVar7 + (long)(int)(uVar5 + uVar11) * 0x18) < *(int *)(param_1 + 0x104)) {
        uVar11 = uVar5 + uVar11 + 1;
        uVar5 = uVar12 + ~uVar5;
      }
      uVar12 = uVar5;
    } while (0 < (int)uVar5);
  }
  if ((uVar11 == uVar2) || (*(int *)(lVar7 + (long)(int)uVar11 * 0x18) != *(int *)(param_1 + 0x104))
     ) {
    lVar7 = *(long *)(param_1 + 0x18);
    stack0xffffffffffffff74 = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    uStack_86 = 0;
    uStack_84 = 0;
    local_98[0] = 1;
                    /* try { // try from 00d70540 to 00d70547 has its CatchHandler @ 00d7078c */
    FUN_0104f834(local_98);
    uVar2 = *(uint *)(lVar7 + 0x18);
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) {
      lVar10 = (long)local_98[0];
      plVar13 = *(long **)(lVar7 + 0x10);
      do {
        lVar7 = *plVar13;
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar7 + 0x38) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(lVar7 + 0x38);
        }
        iVar6 = (int)(lVar10 - 1U);
        if ((*(int *)(lVar7 + 0x40) == iVar6) &&
           ((iVar6 == 0 ||
            (iVar6 = memcmp(puVar1,(void *)((ulong)local_98 | 4),lVar10 - 1U), iVar6 == 0)))) {
                    /* try { // try from 00d705a8 to 00d705b3 has its CatchHandler @ 00d70788 */
          FUN_0121cbc8(param_2 + 8,lVar7 + 0x38,0,0x7fffffff);
          break;
        }
        uVar9 = uVar9 - 1;
        plVar13 = plVar13 + 1;
      } while (uVar9 != 0);
    }
  }
  else {
    lVar7 = lVar7 + (long)(int)uVar11 * 0x18;
    uVar2 = *(uint *)(*(long *)(param_1 + 0x18) + 0x18);
    puVar8 = *(undefined4 **)(lVar7 + 8);
    puVar1 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar1 = puVar8;
    }
    if (uVar2 != 0) {
      uVar9 = 0;
      iVar6 = *(int *)(lVar7 + 0x10);
      do {
        lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + uVar9 * 8);
        puVar8 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
          puVar8 = *(undefined4 **)(lVar7 + 0x28);
        }
        if (iVar6 == *(int *)(lVar7 + 0x30)) {
          lVar10 = (long)iVar6;
          do {
            if (lVar10 == 0) goto LAB_00d70628;
            bVar3 = *(byte *)((long)puVar1 + lVar10 + -1);
            bVar4 = *(byte *)((long)puVar8 + lVar10 + -1);
            lVar10 = lVar10 + -1;
            uVar11 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar11 = (uint)bVar3;
            }
            uVar12 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar12 = (uint)bVar4;
            }
          } while (uVar11 == uVar12);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar2);
    }
    lVar7 = 0;
LAB_00d70628:
                    /* try { // try from 00d7062c to 00d7063b has its CatchHandler @ 00d70784 */
    FUN_0121c350(local_98,lVar7 + 0x38,0,0x7fffffff);
    FUN_0121cd54(param_2 + 8,local_98,0,0x7fffffff);
    FUN_0121c4d4(local_98);
  }
                    /* try { // try from 00d70658 to 00d7065f has its CatchHandler @ 00d707a0 */
  pthread_mutex_unlock(__mutex);
  *param_2 = 1;
  uVar2 = *(uint *)(*(long *)(param_1 + 0x18) + 0x18);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xa8) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xa8);
  }
  if (uVar2 != 0) {
    uVar9 = 0;
    do {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + uVar9 * 8);
      puVar8 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
        puVar8 = *(undefined4 **)(lVar7 + 0x28);
      }
      if (*(int *)(param_1 + 0xb0) == *(int *)(lVar7 + 0x30)) {
        lVar10 = (long)*(int *)(param_1 + 0xb0);
        do {
          if (lVar10 == 0) goto LAB_00d70704;
          bVar3 = *(byte *)((long)puVar1 + lVar10 + -1);
          bVar4 = *(byte *)((long)puVar8 + lVar10 + -1);
          lVar10 = lVar10 + -1;
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
        } while (uVar11 == uVar12);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar2);
  }
  lVar7 = 0;
LAB_00d70704:
  FUN_0121c350(local_98,lVar7 + 0x38,0,0x7fffffff);
  FUN_0121cd54(param_2 + 0x18,local_98,0,0x7fffffff);
  FUN_0121c4d4(local_98);
  param_2[1] = 1;
  return;
}


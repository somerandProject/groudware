// rea decompile_all
// name: FUN_00b861dc
// address: 0xb861dc
// body: available
// range: 0xb861dc-0xb866c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb866c4 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b861dc(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_94 [4];
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  char local_79;
  undefined7 local_78;
  undefined1 uStack_71;
  undefined7 uStack_70;
  byte local_69;
  void *local_68;
  int local_60;
  int iStack_5c;
  undefined7 uStack_58;
  char local_51;
  
  if (*param_3 == 3) {
    piVar3 = param_3 + 2;
    local_98 = 7;
    local_a0 = "channel";
    iVar4 = FUN_0070c664(piVar3,&local_a0);
    if (iVar4 != param_3[4]) {
      local_a0 = "channel";
      local_98 = 7;
      iVar4 = FUN_0070c664(piVar3,&local_a0);
      piVar2 = &DAT_0148bbe8;
      if (iVar4 != param_3[4]) {
        piVar2 = (int *)(*(long *)(param_3 + 2) + (long)iVar4 * 0x28 + 0x10);
      }
      if (*piVar2 == 1) {
        local_a0 = local_94;
        local_98 = 0;
        local_94[0] = '\0';
        local_69 = 2;
        local_90 = 0;
        uStack_88 = 0;
        local_81 = 0;
        uStack_80 = 0;
        local_79 = '\x01';
        local_78 = 0;
        uStack_71 = 0;
        uStack_70 = 0;
        local_68 = (void *)0x0;
        local_60 = 0;
        iStack_5c = 0;
        uStack_58 = 0;
        local_51 = '\x01';
        piVar1 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar1 = (int *)&DAT_0148bc10;
        }
                    /* try { // try from 00b862d8 to 00b862e7 has its CatchHandler @ 00b866e8 */
        FUN_0121cbc8(&local_a0,piVar1,0,0x7fffffff);
        local_a8 = 10;
        local_b0 = "subChannel";
                    /* try { // try from 00b862fc to 00b86307 has its CatchHandler @ 00b866e4 */
        iVar4 = FUN_0070c664(piVar3,&local_b0);
        if (iVar4 != param_3[4]) {
          local_b0 = "subChannel";
          local_a8 = 10;
                    /* try { // try from 00b86320 to 00b8632b has its CatchHandler @ 00b866d0 */
          iVar4 = FUN_0070c664(piVar3,&local_b0);
          piVar2 = &DAT_0148bbe8;
          if (iVar4 != param_3[4]) {
            piVar2 = (int *)(*(long *)(param_3 + 2) + (long)iVar4 * 0x28 + 0x10);
          }
          if (*piVar2 == 1) {
            if (local_79 == '\0') {
              FUN_0121cbc8(&local_90,piVar2 + 2,0,0x7fffffff);
            }
            else {
                    /* try { // try from 00b8636c to 00b863c3 has its CatchHandler @ 00b866c8 */
              FUN_0121c350(&local_90,piVar2 + 2,0,0x7fffffff);
              local_79 = '\0';
            }
          }
        }
        local_a8 = 3;
        local_b0 = "ids";
                    /* try { // try from 00b863d8 to 00b863e3 has its CatchHandler @ 00b866e0 */
        iVar4 = FUN_0070c664(piVar3,&local_b0);
        if (iVar4 != param_3[4]) {
          local_b0 = "ids";
          local_a8 = 3;
                    /* try { // try from 00b863fc to 00b86407 has its CatchHandler @ 00b866cc */
          iVar4 = FUN_0070c664(piVar3,&local_b0);
          piVar2 = &DAT_0148bbe8;
          if (iVar4 != param_3[4]) {
            piVar2 = (int *)(*(long *)(param_3 + 2) + (long)iVar4 * 0x28 + 0x10);
          }
          if ((*piVar2 == 2) && (piVar2[4] != 0)) {
            lVar7 = (long)piVar2[4] * 0x18;
            lVar6 = *(long *)(piVar2 + 2) + 8;
            do {
              if (*(int *)(lVar6 + -8) == 1) {
                if (local_51 != '\0') {
                    /* try { // try from 00b866b4 to 00b866c7 has its CatchHandler @ 00b866ec */
                    /* WARNING: Subroutine does not return */
                  FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
                }
                if (local_60 == iStack_5c) {
                    /* try { // try from 00b86458 to 00b864b3 has its CatchHandler @ 00b866f0 */
                  FUN_008b2610(&local_68,(long)local_60,0,lVar6,1);
                }
                else {
                  FUN_0121c350((void *)((long)local_68 + (long)local_60 * 0x10),lVar6,0,0x7fffffff);
                  local_60 = local_60 + 1;
                }
              }
              lVar7 = lVar7 + -0x18;
              lVar6 = lVar6 + 0x18;
            } while (lVar7 != 0);
          }
        }
        local_a8 = 9;
        local_b0 = "increment";
                    /* try { // try from 00b864d8 to 00b864e3 has its CatchHandler @ 00b866dc */
        iVar4 = FUN_0070c664(piVar3,&local_b0);
        piVar2 = &DAT_0148bbe8;
        if (iVar4 != param_3[4]) {
          piVar2 = (int *)(*(long *)(param_3 + 2) + (long)iVar4 * 0x28 + 0x10);
        }
        local_a8 = 5;
        local_b0 = "count";
                    /* try { // try from 00b86518 to 00b86523 has its CatchHandler @ 00b866d8 */
        iVar4 = FUN_0070c664(piVar3,&local_b0);
        piVar3 = &DAT_0148bbe8;
        if (iVar4 != param_3[4]) {
          piVar3 = (int *)(*(long *)(param_3 + 2) + (long)iVar4 * 0x28 + 0x10);
        }
        plVar5 = (long *)(piVar3 + 2);
        iVar4 = *piVar3;
        if (iVar4 != 5) {
          plVar5 = (long *)0x0;
        }
        if ((*piVar2 == 4) && ((char)piVar2[2] != '\0')) {
          if ((iVar4 != 5) || (lVar6 = *plVar5, lVar6 < 2)) {
            lVar6 = 1;
          }
          if (local_69 != 0) {
            local_69 = 0;
          }
        }
        else {
          if (iVar4 == 5) {
            lVar6 = *plVar5;
          }
          else {
            lVar6 = 0;
          }
          if (local_69 != 1) {
            local_69 = 1;
          }
        }
        local_78 = (undefined7)lVar6;
        uStack_71 = (undefined1)((ulong)lVar6 >> 0x38);
        *(undefined8 *)((long)param_1 + 0x4f) = 0;
        param_1[7] = 0;
        param_1[6] = 0;
        param_1[9] = 0;
        param_1[8] = 0;
        param_1[3] = 0;
        param_1[2] = 0;
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[1] = 0;
        *param_1 = 0;
        *(undefined1 *)((long)param_1 + 0x57) = 1;
                    /* try { // try from 00b865e0 to 00b865eb has its CatchHandler @ 00b866d4 */
        FUN_00b889c4(param_1,&local_a0);
        *(undefined1 *)((long)param_1 + 0x57) = 0;
        if (local_51 == '\0') {
          if (local_60 != 0) {
            iVar4 = local_60 + -1;
            local_60 = iVar4;
            FUN_0121c4d4((void *)((long)local_68 + (long)iVar4 * 0x10));
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              lVar6 = (long)local_60;
              local_60 = (int)(lVar6 + -1);
              FUN_0121c4d4((void *)((long)local_68 + (lVar6 + -1) * 0x10));
            }
          }
          if (iStack_5c != 0) {
            memset(local_68,0,(long)iStack_5c << 4);
          }
          if (local_68 != (void *)0x0) {
            operator_delete__(local_68);
          }
          local_68 = (void *)0xffffffffffffffff;
          local_60 = 0x7fffffff;
          iStack_5c = 0x3fffffff;
          local_51 = '\x01';
        }
        if (local_69 < 2) {
          local_69 = 2;
        }
        if (local_79 == '\0') {
          FUN_0121c4d4(&local_90);
          local_79 = '\x01';
        }
        FUN_0121c4d4(&local_a0);
        return;
      }
    }
  }
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  *(undefined1 *)((long)param_1 + 0x57) = 1;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


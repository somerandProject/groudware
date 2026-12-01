// rea decompile_all
// name: FUN_00b3726c
// address: 0xb3726c
// body: available
// range: 0xb3726c-0xb37723 inclusive
// range: 0xb37728-0xb377bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb37720 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb377b8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b37650) */
/* WARNING: Removing unreachable block (ram,0x00b37480) */

void FUN_00b3726c(long *param_1,int *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  char *local_90;
  long *local_88;
  char *local_80;
  int local_78;
  
  if (*param_2 == 1) {
    pcVar3 = operator_new(0x20);
    local_80 = "";
    if (*(char **)(param_2 + 2) != (char *)0x0) {
      local_80 = *(char **)(param_2 + 2);
    }
    local_78 = param_2[4];
                    /* try { // try from 00b37384 to 00b3738b has its CatchHandler @ 00b377ec */
    FUN_00b40a1c(pcVar3,&local_80);
    local_88 = (long *)0x0;
    local_90 = pcVar3;
                    /* try { // try from 00b37394 to 00b3739b has its CatchHandler @ 00b377e0 */
    puVar7 = operator_new(0x18);
    puVar7[2] = pcVar3;
    *puVar7 = &PTR_FUN_013d9ed8;
    puVar7[1] = 0x100000001;
    local_88 = puVar7;
                    /* try { // try from 00b373c0 to 00b373cf has its CatchHandler @ 00b377d0 */
    puVar5 = (undefined8 *)FUN_00b37874(param_1,&DAT_0145cba8);
    local_90 = (char *)0x0;
    local_88 = (long *)0x0;
    plVar6 = (long *)puVar5[1];
    *puVar5 = pcVar3;
    puVar5[1] = puVar7;
    if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b373fc to 00b37403 has its CatchHandler @ 00b377c8 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar6 = local_88;
    if ((local_88 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar1 == 1)) {
                    /* try { // try from 00b3744c to 00b37453 has its CatchHandler @ 00b377c4 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  else {
    if (*param_2 != 3) {
      puVar7 = (undefined8 *)__cxa_allocate_exception(0x110);
      local_80 = "Failed to parse locale entry. String expected.";
      local_78 = 0x2e;
                    /* try { // try from 00b37748 to 00b37753 has its CatchHandler @ 00b377cc */
      FUN_0121c414(&local_90,&local_80);
      local_80 = "";
      if (local_90 != (char *)0x0) {
        local_80 = local_90;
      }
      local_78 = local_88._0_4_;
                    /* try { // try from 00b37774 to 00b3777f has its CatchHandler @ 00b377c0 */
      FUN_0107f418(puVar7,&local_80);
      puVar7[0x20] = 0;
      puVar7[0x1f] = 0;
      *(undefined8 *)((long)puVar7 + 0x107) = 0;
      *(undefined1 *)((long)puVar7 + 0x10f) = 1;
      *puVar7 = &PTR_LAB_013d9e38;
                    /* try { // try from 00b377a4 to 00b377bb has its CatchHandler @ 00b377bc */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar7,&PTR_PTR_013d9d90,&LAB_008b0b50);
    }
    iVar1 = FUN_008be8b4(param_2 + 2,&DAT_0145cb98);
    if (iVar1 != param_2[4]) {
      iVar2 = (int)param_1[1];
      iVar1 = param_2[4];
      if (iVar2 != 0) {
        iVar1 = iVar2;
        while( true ) {
          iVar1 = iVar1 + -1;
          lVar8 = *param_1 + ((long)iVar2 + -1) * 0x20;
          *(int *)(param_1 + 1) = (int)((long)iVar2 + -1);
          plVar6 = *(long **)(lVar8 + 0x18);
          if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1))
          {
                    /* try { // try from 00b37314 to 00b3731b has its CatchHandler @ 00b377f8 */
            (**(code **)(*plVar6 + 0x10))(plVar6);
            iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
            if (iVar2 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
            }
          }
          FUN_0121c4d4(lVar8);
          if (iVar1 == 0) break;
          iVar2 = (int)param_1[1];
        }
        iVar1 = param_2[4];
      }
    }
    if (iVar1 != 0) {
      puVar7 = *(undefined8 **)(param_2 + 2);
      lVar8 = (long)iVar1 * 0x28;
      do {
        if (*(int *)(puVar7 + 2) != 1) {
          puVar7 = (undefined8 *)__cxa_allocate_exception(0x110);
          local_80 = "Failed to parse locale entry. Dict entry was expected to be a String.";
          local_78 = 0x45;
                    /* try { // try from 00b376b8 to 00b376c3 has its CatchHandler @ 00b37828 */
          FUN_0121c414(&local_90,&local_80);
          local_80 = "";
          if (local_90 != (char *)0x0) {
            local_80 = local_90;
          }
          local_78 = local_88._0_4_;
                    /* try { // try from 00b376dc to 00b376e7 has its CatchHandler @ 00b37810 */
          FUN_0107f418(puVar7,&local_80);
          puVar7[0x20] = 0;
          puVar7[0x1f] = 0;
          *(undefined8 *)((long)puVar7 + 0x107) = 0;
          *(undefined1 *)((long)puVar7 + 0x10f) = 1;
          *puVar7 = &PTR_LAB_013d9e38;
                    /* try { // try from 00b3770c to 00b37723 has its CatchHandler @ 00b377fc */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(puVar7,&PTR_PTR_013d9d90,&LAB_008b0b50);
        }
        iVar1 = *(int *)(puVar7 + 1);
        __s1 = &DAT_002bc31a;
        if ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
          __s1 = (undefined4 *)*puVar7;
        }
        __s2 = &DAT_002bc31a;
        if (DAT_0145cb98 != (undefined4 *)0x0) {
          __s2 = DAT_0145cb98;
        }
        puVar5 = puVar7;
        if ((iVar1 == DAT_0145cba0) &&
           ((iVar1 == 0 || (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 == 0)))) {
          puVar5 = &DAT_0145cba8;
        }
        pcVar3 = operator_new(0x20);
        local_78 = *(int *)(puVar7 + 4);
        local_80 = "";
        if ((char *)puVar7[3] != (char *)0x0) {
          local_80 = (char *)puVar7[3];
        }
                    /* try { // try from 00b37564 to 00b3756b has its CatchHandler @ 00b3783c */
        FUN_00b40a1c(pcVar3,&local_80);
        local_88 = (long *)0x0;
        local_90 = pcVar3;
                    /* try { // try from 00b37574 to 00b3757b has its CatchHandler @ 00b37850 */
        puVar4 = operator_new(0x18);
        puVar4[1] = 0x100000001;
        *puVar4 = &PTR_FUN_013d9ed8;
        puVar4[2] = pcVar3;
        local_88 = puVar4;
                    /* try { // try from 00b37594 to 00b3759f has its CatchHandler @ 00b37858 */
        puVar5 = (undefined8 *)FUN_00b37874(param_1,puVar5);
        local_90 = (char *)0x0;
        local_88 = (long *)0x0;
        plVar6 = (long *)puVar5[1];
        *puVar5 = pcVar3;
        puVar5[1] = puVar4;
        if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b375cc to 00b375d3 has its CatchHandler @ 00b37824 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        plVar6 = local_88;
        if ((local_88 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_88 + 1), iVar1 == 1)
           ) {
                    /* try { // try from 00b3761c to 00b37623 has its CatchHandler @ 00b37820 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          if (iVar1 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        puVar7 = puVar7 + 5;
        lVar8 = lVar8 + -0x28;
      } while (lVar8 != 0);
    }
  }
  return;
}


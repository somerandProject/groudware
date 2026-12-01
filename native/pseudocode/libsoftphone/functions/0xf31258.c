// rea decompile_all
// name: FUN_00f31258
// address: 0xf31258
// body: available
// range: 0xf31258-0xf314e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf314e4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f31258(long param_1,int param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  
  iVar3 = *(int *)(param_1 + 0x34);
  lVar8 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))();
  if (lVar8 < (long)(iVar3 + param_2) * 8) {
    uVar9 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x34) + param_2;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x48))
              (*(long **)(param_1 + 0x20),
               -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3);
    uVar9 = FUN_00f74f04(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),uVar9);
    iVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
    if (0 < iVar3) {
LAB_00f31328:
      do {
        uVar4 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
        lVar8 = FUN_00f2ea74(*(undefined8 *)(param_1 + 8),uVar4);
        if (lVar8 == 0) {
          uVar9 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f314bc to 00f314cf has its CatchHandler @ 00f314e8 */
          FUN_00f1a31c(uVar9,1,"Field stream is invalid",0);
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar9,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        if (param_4 == (long *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*param_4 + 0x10))(param_4,*(undefined8 *)(lVar8 + 8));
        }
        uVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0x18))();
        if (6 < uVar5) {
switchD_00f313a8_caseD_2:
          iVar7 = (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
LAB_00f31410:
          plVar10 = *(long **)(param_1 + 0x18);
          if ((uVar6 & 6) == 0) {
            FUN_00f75054(plVar10,iVar7);
          }
          else {
            lVar8 = (**(code **)(*plVar10 + 0x40))(plVar10);
            (**(code **)(**(long **)(param_1 + 0x18) + 0x48))
                      (*(long **)(param_1 + 0x18),lVar8 + iVar7);
          }
          goto joined_r0x00f313c4;
        }
        uVar1 = (uVar6 & 0xff) >> 1 & 1;
        uVar2 = (uVar6 & 0xff) >> 2 & 1;
        switch(uVar5) {
        case 0:
          FUN_00f314fc(param_1,param_3,lVar8,uVar1,uVar2,uVar6 & 1);
          break;
        case 1:
          FUN_00f31acc(param_1,param_3,lVar8,uVar1,uVar2,uVar6 & 1);
          break;
        case 2:
          goto switchD_00f313a8_caseD_2;
        case 3:
          FUN_00f314fc(param_1,param_3,lVar8,uVar1,uVar2,uVar6 & 1);
          goto LAB_00f31494;
        case 4:
          goto switchD_00f313a8_caseD_4;
        case 5:
          iVar7 = FUN_00f31cf8(param_1,param_3,lVar8,uVar1,uVar2);
          goto LAB_00f31410;
        case 6:
          FUN_00f31cf8(param_1,param_3,lVar8,uVar1,uVar2);
          goto LAB_00f31494;
        }
joined_r0x00f313c4:
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
LAB_00f31494:
    uVar9 = 1;
  }
  return uVar9;
switchD_00f313a8_caseD_4:
  FUN_00f31914(param_1,param_3,lVar8,uVar1,uVar2,uVar6 & 1);
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) goto LAB_00f31494;
  goto LAB_00f31328;
}


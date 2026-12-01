// rea decompile_all
// name: FUN_009072d4
// address: 0x9072d4
// body: available
// range: 0x9072d4-0x90760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009072d4(undefined8 param_1,long *param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined ***pppuVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined **local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  plVar5 = param_2 + 1;
  FUN_009085d8(&local_60,param_1,FUN_0090b780,0,plVar5);
  ppuVar1 = local_60;
  local_60 = (undefined **)0x0;
  ppuVar2 = (undefined **)param_2[3];
  param_2[3] = (long)ppuVar1;
  if (((ppuVar2 != ppuVar1) && (ppuVar2 != (undefined **)0x0)) &&
     ((**(code **)(*ppuVar2 + 8))(), local_60 != (undefined **)0x0)) {
    (**(code **)(*local_60 + 8))();
  }
  FUN_009085d8(&local_60,param_1,&LAB_0090d308,0,plVar5);
  ppuVar1 = local_60;
  local_60 = (undefined **)0x0;
  ppuVar2 = (undefined **)param_2[4];
  param_2[4] = (long)ppuVar1;
  if (((ppuVar2 != ppuVar1) && (ppuVar2 != (undefined **)0x0)) &&
     ((**(code **)(*ppuVar2 + 8))(), local_60 != (undefined **)0x0)) {
    (**(code **)(*local_60 + 8))();
  }
  FUN_009085d8(&local_60,param_1,&LAB_0090d4d8,0,plVar5);
  ppuVar1 = local_60;
  local_60 = (undefined **)0x0;
  ppuVar2 = (undefined **)param_2[5];
  param_2[5] = (long)ppuVar1;
  if (((ppuVar2 != ppuVar1) && (ppuVar2 != (undefined **)0x0)) &&
     ((**(code **)(*ppuVar2 + 8))(), local_60 != (undefined **)0x0)) {
    (**(code **)(*local_60 + 8))();
  }
  pppuVar3 = (undefined ***)param_2[0xc];
  uStack_3c = 0;
  uStack_40 = 0;
  local_38 = &local_60;
  local_60 = &PTR_LAB_013ccbf8;
  uStack_58 = param_1;
  local_50 = &LAB_0090d610;
  uStack_48 = 0;
  if (pppuVar3 == &local_60) {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00907460 to 00907467 has its CatchHandler @ 00907610 */
      (*(code *)(*pppuVar3)[3])(pppuVar3,&local_60);
    }
  }
  else {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 0090743c to 00907443 has its CatchHandler @ 0090762c */
      (*(code *)(*pppuVar3)[3])(pppuVar3,param_2 + 7);
      param_2[0xc] = 0;
      if (local_38 == (undefined ***)0x0) goto LAB_00907484;
    }
                    /* try { // try from 00907478 to 0090747f has its CatchHandler @ 0090762c */
    lVar4 = (*(code *)(*local_38)[2])(local_38,param_2 + 7);
    param_2[0xc] = lVar4;
  }
LAB_00907484:
  FUN_009085d8(&local_60,param_1,&LAB_0090d9f0,0,plVar5);
  ppuVar1 = local_60;
  local_60 = (undefined **)0x0;
  ppuVar2 = (undefined **)param_2[6];
  param_2[6] = (long)ppuVar1;
  if (((ppuVar2 != ppuVar1) && (ppuVar2 != (undefined **)0x0)) &&
     ((**(code **)(*ppuVar2 + 8))(), local_60 != (undefined **)0x0)) {
    (**(code **)(*local_60 + 8))();
  }
  lVar4 = (**(code **)(*param_2 + 0x220))(param_2);
  if (lVar4 != 0) {
    FUN_009085d8(&local_60,param_1,&LAB_0090ddfc,0,*(long *)(lVar4 + 8) + 8);
    ppuVar1 = local_60;
    local_60 = (undefined **)0x0;
    ppuVar2 = *(undefined ***)(lVar4 + 0x10);
    *(undefined ***)(lVar4 + 0x10) = ppuVar1;
    if (((ppuVar2 != ppuVar1) && (ppuVar2 != (undefined **)0x0)) &&
       ((**(code **)(*ppuVar2 + 8))(), local_60 != (undefined **)0x0)) {
      (**(code **)(*local_60 + 8))();
    }
  }
  lVar4 = (**(code **)(*param_2 + 0x230))(param_2);
  if (lVar4 != 0) {
    plVar5 = *(long **)(lVar4 + 0x38);
    uStack_6c = 0;
    local_90 = &PTR_LAB_013ccc38;
    uStack_88 = param_1;
    uStack_70 = 0;
    local_80 = &LAB_0090de14;
    uStack_78 = 0;
    local_68 = (long *)&local_90;
    if ((undefined ***)plVar5 != &local_90) {
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 009075ac to 009075d7 has its CatchHandler @ 00907618 */
        (**(code **)(*plVar5 + 0x18))(plVar5,lVar4 + 0x10);
        *(undefined8 *)(lVar4 + 0x38) = 0;
        if (local_68 == (long *)0x0) {
          return;
        }
      }
      uVar6 = (**(code **)(*local_68 + 8))(local_68,lVar4 + 0x10);
      *(undefined8 *)(lVar4 + 0x38) = uVar6;
      plVar5 = local_68;
    }
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 009075f0 to 009075f7 has its CatchHandler @ 00907614 */
      (**(code **)(*plVar5 + 0x18))(plVar5,&local_90);
    }
  }
  return;
}


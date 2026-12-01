// rea decompile_all
// name: FUN_00af5524
// address: 0xaf5524
// body: available
// range: 0xaf5524-0xaf5a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af5524(long param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  long *plVar4;
  undefined1 **ppuVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  char *local_60;
  undefined4 local_58;
  
  ppuVar5 = &local_90;
  local_58 = 0x34;
  local_60 = "updateCallEventForStateTransition: %{} -> %{} (%{})\n";
  FUN_009031c0(&local_90,param_2);
  FUN_009031c0(&local_70,param_3);
  FUN_0092def4(&local_60,&local_90,&local_70,param_5);
  plVar7 = (long *)(param_1 + 8);
  lVar8 = *plVar7;
  plVar6 = *(long **)(DAT_014693a0 + 0x6c8);
  local_90 = (undefined1 *)FUN_012374b4();
  FUN_0096a384(lVar8,&local_90);
  if (param_2 == param_3) {
    return;
  }
  if (param_2 - 4U < 4) {
    switch(param_3) {
    case 7:
      goto switchD_00af55f4_caseD_7;
    case 8:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af5614 to 00af5627 has its CatchHandler @ 00af5ad8 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,4,param_4,&local_90);
      FUN_0121c4d4(&local_90);
      cVar1 = *(char *)(param_1 + 0xb1);
      cVar2 = *(char *)(param_1 + 0x55f);
      piVar3 = (int *)FUN_0073a84c(*(long *)(param_1 + 8) + 0x10,&PTR_s_rejectedByUser_013cf3d8);
      if (*piVar3 != 4) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 4;
      }
      *(bool *)(piVar3 + 2) = cVar1 != '\0' || cVar2 != '\0';
      return;
    case 9:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af570c to 00af571f has its CatchHandler @ 00af5ad4 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,2,param_4,&local_90);
      break;
    case 10:
      lVar8 = *plVar7;
      uVar9 = FUN_012374b4();
      *(undefined8 *)(*(long *)(lVar8 + 0x80) + 0xa0) = uVar9;
      FUN_0096b804();
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af5754 to 00af5767 has its CatchHandler @ 00af5ad0 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,1,param_4,&local_90);
      break;
    case 0xb:
      local_70 = local_64;
      local_68 = 0;
      local_64[0] = 0;
                    /* try { // try from 00af5788 to 00af578f has its CatchHandler @ 00af5ae8 */
      plVar4 = (long *)FUN_00906d14(DAT_014693a0 + 0x358,plVar7);
                    /* try { // try from 00af579c to 00af579f has its CatchHandler @ 00af5ab4 */
      if ((plVar4 != (long *)0x0) && (lVar8 = (**(code **)(*plVar4 + 0x48))(), lVar8 != 0)) {
                    /* try { // try from 00af57a4 to 00af57af has its CatchHandler @ 00af5aa4 */
        FUN_0092df9c(&local_90);
        FUN_0121cd54(&local_70,&local_90,0,0x7fffffff);
        FUN_0121c4d4(auStack_80);
        FUN_0121c4d4(&local_90);
      }
                    /* try { // try from 00af57e0 to 00af57f3 has its CatchHandler @ 00af5ae8 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,2,param_4,&local_70);
LAB_00af59a0:
      ppuVar5 = &local_70;
      break;
    default:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af5814 to 00af5827 has its CatchHandler @ 00af5acc */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,2,param_4,&local_90);
      break;
    case 0xd:
      if (*(char *)(param_1 + 0xb0) == '\0') {
        local_90 = (undefined1 *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00af5a30 to 00af5a43 has its CatchHandler @ 00af5aa0 */
        (**(code **)(*plVar6 + 0x10))(plVar6,*(undefined8 *)(param_1 + 8),2,param_4,&local_90);
      }
      else {
        local_90 = (undefined1 *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00af5850 to 00af5863 has its CatchHandler @ 00af5ab0 */
        (**(code **)(*plVar6 + 0x10))(plVar6,*(undefined8 *)(param_1 + 8),4,param_4,&local_90);
      }
      break;
    case 0xe:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af5884 to 00af5897 has its CatchHandler @ 00af5ac8 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,0x100,param_4,&local_90);
      break;
    case 0xf:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af58b8 to 00af58cb has its CatchHandler @ 00af5ac4 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,0x400,param_4,&local_90);
    }
  }
  else {
    if (1 < param_2 - 1U) {
      return;
    }
    switch(param_3) {
    case 3:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af56d8 to 00af56eb has its CatchHandler @ 00af5ac0 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,8,param_4,&local_90);
      break;
    default:
      goto switchD_00af55f4_caseD_7;
    case 10:
      lVar8 = *plVar7;
      uVar9 = FUN_012374b4();
      *(undefined8 *)(*(long *)(lVar8 + 0x80) + 0xa0) = uVar9;
      FUN_0096b804();
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af5900 to 00af5913 has its CatchHandler @ 00af5abc */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,0x10,param_4,&local_90);
      break;
    case 0xb:
      local_70 = local_64;
      local_68 = 0;
      local_64[0] = 0;
                    /* try { // try from 00af5934 to 00af593b has its CatchHandler @ 00af5ae4 */
      plVar4 = (long *)FUN_00906d14(DAT_014693a0 + 0x358,plVar7);
                    /* try { // try from 00af5948 to 00af594b has its CatchHandler @ 00af5aac */
      if ((plVar4 != (long *)0x0) && (lVar8 = (**(code **)(*plVar4 + 0x48))(), lVar8 != 0)) {
                    /* try { // try from 00af5950 to 00af595b has its CatchHandler @ 00af5a9c */
        FUN_0092df9c(&local_90);
        FUN_0121cd54(&local_70,&local_90,0,0x7fffffff);
        FUN_0121c4d4(auStack_80);
        FUN_0121c4d4(&local_90);
      }
                    /* try { // try from 00af598c to 00af599f has its CatchHandler @ 00af5ae4 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,0x80,param_4,&local_70);
      goto LAB_00af59a0;
    case 0xc:
      local_90 = (undefined1 *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 00af59c4 to 00af59d7 has its CatchHandler @ 00af5ab8 */
      (**(code **)(*plVar6 + 0x10))(plVar6,*plVar7,0x80,param_4,&local_90);
      break;
    case 0xd:
      if (*(char *)(param_1 + 0xb0) == '\0') {
        local_90 = (undefined1 *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00af5a60 to 00af5a73 has its CatchHandler @ 00af5a98 */
        (**(code **)(*plVar6 + 0x10))(plVar6,*(undefined8 *)(param_1 + 8),0x20,param_4,&local_90);
      }
      else {
        local_90 = (undefined1 *)((long)&uStack_88 + 4);
        uStack_88 = 0;
                    /* try { // try from 00af5a00 to 00af5a13 has its CatchHandler @ 00af5aa8 */
        (**(code **)(*plVar6 + 0x10))(plVar6,*(undefined8 *)(param_1 + 8),0x40,param_4,&local_90);
      }
    }
  }
  FUN_0121c4d4(ppuVar5);
switchD_00af55f4_caseD_7:
  return;
}


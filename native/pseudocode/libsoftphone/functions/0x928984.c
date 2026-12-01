// rea decompile_all
// name: FUN_00928984
// address: 0x928984
// body: available
// range: 0x928984-0x928c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00928984(long *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined **local_70;
  undefined1 auStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  if ((int)param_1[2] != 0) {
    lVar6 = *param_1;
    iVar2 = *(int *)(lVar6 + 0x10);
    if (iVar2 != 0) {
      if (iVar2 < 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        do {
          plVar7 = *(long **)(*(long *)(lVar6 + 8) + uVar8 * 8);
          uVar4 = (**(code **)(*plVar7 + 0x208))(plVar7);
          iVar2 = (**(code **)(*plVar7 + 0xa0))(plVar7);
          if ((iVar2 == 10 && (int)uVar4 == 1) && (uVar4 & 0xffffffff00000000) == 0x100000000) {
            lVar6 = *param_1;
            if ((int)uVar8 == *(int *)(lVar6 + 0x10)) {
              return;
            }
            goto LAB_00928a48;
          }
          lVar6 = *param_1;
          uVar8 = uVar8 + 1;
          iVar2 = *(int *)(lVar6 + 0x10);
        } while ((long)uVar8 < (long)iVar2);
      }
      if ((int)uVar8 != iVar2) {
LAB_00928a48:
        plVar7 = param_1 + 1;
        cVar1 = *(char *)*plVar7;
        if (cVar1 == 'X') {
          FUN_00bb83c4();
          FUN_00b95608();
          FUN_0121d9a4(plVar7,0,1);
          uStack_4c = 0;
          uStack_50 = 0;
          local_70 = &PTR_LAB_013cd2b0;
          local_60 = FUN_00928984;
          uStack_58 = 0;
          auStack_68 = (undefined1  [8])param_1;
          local_48 = (long *)&local_70;
                    /* try { // try from 00928aa0 to 00928ab3 has its CatchHandler @ 00928c60 */
          FUN_00904750(&local_70,(long)(int)param_1[7],1,param_1,0);
          if (local_48 != (long *)0x0) {
                    /* try { // try from 00928ac4 to 00928acb has its CatchHandler @ 00928c44 */
            (**(code **)(*local_48 + 0x18))(local_48,&local_70);
          }
        }
        else {
          lVar6 = *(long *)(*(long *)(lVar6 + 8) + (uVar8 & 0xffffffff) * 8);
          if ((9 < (byte)(cVar1 - 0x30U)) && (cVar1 != '#')) {
            if (cVar1 == ';') {
              FUN_0121d9a4(plVar7,0,1);
              if ((int)param_1[2] == 0) {
                return;
              }
              *(undefined1 *)(param_1 + 6) = 1;
              return;
            }
            if (cVar1 != '*') {
              FUN_0121d9a4(plVar7,0,1);
              FUN_00928c74(param_1,FUN_00928984,0,(long)*(int *)((long)param_1 + 0x3c),1,param_1,0);
              return;
            }
          }
          lVar5 = FUN_00bb83d4();
          uVar3 = FUN_00906608(lVar5,lVar6 + 8);
          if (((int)uVar3 < 0) || (*(int *)(lVar5 + 0x90) <= (int)uVar3)) {
            local_70 = (undefined **)(auStack_68 + 4);
            auStack_68 = (undefined1  [8])0x0;
          }
          else {
            FUN_0121c350(&local_70,*(long *)(lVar5 + 0x88) + (ulong)uVar3 * 0x20,0,0x7fffffff);
          }
                    /* try { // try from 00928b88 to 00928b97 has its CatchHandler @ 00928c4c */
          FUN_00b73894(&local_70,cVar1,1);
          FUN_0121c4d4(&local_70);
          *(undefined1 *)param_1[1] = 0x58;
          uStack_4c = 0;
          uStack_50 = 0;
          local_70 = &PTR_LAB_013cd2b0;
          local_60 = FUN_00928984;
          uStack_58 = 0;
          auStack_68 = (undefined1  [8])param_1;
          local_48 = (long *)&local_70;
                    /* try { // try from 00928bd8 to 00928beb has its CatchHandler @ 00928c48 */
          FUN_00904750(&local_70,(long)*(int *)((long)param_1 + 0x34),1,param_1,0);
          if (local_48 != (long *)0x0) {
                    /* try { // try from 00928bfc to 00928c03 has its CatchHandler @ 00928c40 */
            (**(code **)(*local_48 + 0x18))(local_48,&local_70);
          }
        }
      }
    }
  }
  return;
}


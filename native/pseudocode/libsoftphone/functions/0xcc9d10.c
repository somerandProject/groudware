// rea decompile_all
// name: FUN_00cc9d10
// address: 0xcc9d10
// body: available
// range: 0xcc9d10-0xcc9fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc9d10(long param_1,undefined8 *param_2)

{
  int *piVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *local_88;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined6 local_74;
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  ulong local_60;
  int local_58;
  
  plVar6 = (long *)*param_2;
  if ((int)plVar6[5] == 1) {
    lVar5 = *(long *)(param_1 + 0x180);
    lVar4 = (long)*(int *)(param_1 + 0x188);
    do {
      if (lVar4 == 0) goto LAB_00cc9da8;
      lVar7 = *(long *)(lVar5 + -8 + lVar4 * 8);
      lVar4 = lVar4 + -1;
      uVar2 = FUN_00cc3d98(plVar6[4],lVar7 + 0x128);
    } while ((uVar2 & 1) == 0);
    *param_2 = 0;
                    /* try { // try from 00cc9d78 to 00cc9d83 has its CatchHandler @ 00cca048 */
    local_88 = plVar6;
    FUN_00cca074(lVar7,&local_88);
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
    uVar3 = 1;
  }
  else {
LAB_00cc9da8:
    lVar4 = (**(code **)(*plVar6 + 0x10))(plVar6);
    uVar3 = 0;
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x88) == 4) {
        piVar1 = &DAT_002bc31a;
        if (*(int **)(lVar4 + 0x80) != (int *)0x0) {
          piVar1 = *(int **)(lVar4 + 0x80);
        }
        if ((*piVar1 == 0x444e4553) && (*(int *)(lVar4 + 0x54) != 1)) {
          plVar6 = operator_new(0xa0);
          *(undefined4 *)(plVar6 + 3) = 1;
          *(undefined4 *)(plVar6 + 10) = 1;
          *(undefined1 *)((long)plVar6 + 0x14) = 0;
          plVar6[1] = (long)plVar6 + 0x14;
          *(undefined1 *)((long)plVar6 + 0x8c) = 0;
          *(undefined4 *)(plVar6 + 2) = 0;
          plVar6[0x10] = (long)plVar6 + 0x8c;
          *(undefined4 *)(plVar6 + 9) = 0;
          plVar6[5] = 0;
          plVar6[4] = 0;
          *(undefined1 *)((long)plVar6 + 0x4c) = 0;
          plVar6[8] = (long)plVar6 + 0x4c;
          plVar6[7] = 0;
          plVar6[6] = 0;
          *(undefined8 *)((long)plVar6 + 0x5c) = 0;
          *(undefined8 *)((long)plVar6 + 0x54) = 0;
          *(undefined8 *)((long)plVar6 + 0x6c) = 0;
          *(undefined8 *)((long)plVar6 + 100) = 0;
          plVar6[0xf] = 0;
          plVar6[0xe] = 0;
          *plVar6 = (long)&PTR_LAB_013e3fa8;
          *(undefined4 *)(plVar6 + 0x11) = 0;
          *(undefined1 *)((long)plVar6 + 0x9c) = 0;
          plVar6[0x12] = (long)plVar6 + 0x9c;
          *(undefined4 *)(plVar6 + 0x13) = 0;
          local_78 = *(undefined4 *)(lVar4 + 0x28);
          local_80 = (int)*(undefined8 *)(lVar4 + 0x20);
          uStack_7c = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x20) >> 0x20);
                    /* try { // try from 00cc9ea0 to 00cc9ef3 has its CatchHandler @ 00cca02c */
          FUN_00cd1588(plVar6 + 6,&local_80);
          local_78 = *(undefined4 *)(lVar4 + 0x38);
          local_80 = (int)*(undefined8 *)(lVar4 + 0x30);
          uStack_7c = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
          FUN_00cd1588(plVar6 + 4,&local_80);
          FUN_0121cbc8(plVar6 + 1,lVar4 + 8,0,0x7fffffff);
          if (*(int *)(lVar4 + 0x48) != 0) {
            FUN_0121cbc8(plVar6 + 8,lVar4 + 0x40,0,0x7fffffff);
          }
          local_74 = 0;
          uStack_7c = 0;
          local_78 = 0;
          uStack_6e = 0;
          uStack_6c = 0;
          local_80 = 1;
                    /* try { // try from 00cc9f10 to 00cc9f1b has its CatchHandler @ 00cca014 */
          FUN_0104f834(&local_80,0x1e1);
          local_58 = local_80 + -1;
                    /* try { // try from 00cc9f2c to 00cc9f37 has its CatchHandler @ 00cca010 */
          local_60 = (ulong)&local_80 | 4;
          FUN_0121d03c(plVar6 + 0x10,&local_60);
          local_78 = 0x16;
          local_80 = 0x288873;
          uStack_7c = 0;
                    /* try { // try from 00cc9f4c to 00cc9f57 has its CatchHandler @ 00cca00c */
          FUN_0121cc9c(plVar6 + 0x12,&local_80);
          if (*(int *)(param_1 + 0x160) == 3) {
            local_80 = (int)plVar6;
            uStack_7c = (undefined4)((ulong)plVar6 >> 0x20);
                    /* try { // try from 00cc9f6c to 00cc9f73 has its CatchHandler @ 00cc9fe8 */
            FUN_00cc64c0(param_1 + 0x1a0,&local_80);
            if ((long *)CONCAT44(uStack_7c,local_80) != (long *)0x0) {
              (**(code **)(*(long *)CONCAT44(uStack_7c,local_80) + 8))();
            }
            local_80 = -1;
            uStack_7c = 0xffffffff;
            if (*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0) == 1) {
              FUN_00cc6610(param_1);
              FUN_00cc702c(param_1);
            }
          }
          else {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


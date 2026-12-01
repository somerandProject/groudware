// rea decompile_all
// name: FUN_00a2f63c
// address: 0xa2f63c
// body: available
// range: 0xa2f63c-0xa2f893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2f63c(long *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long *local_98;
  undefined4 *local_90;
  undefined4 local_88;
  long *local_80;
  undefined4 *local_78;
  undefined4 local_70;
  int local_68 [2];
  long *local_60;
  undefined8 local_58;
  undefined4 local_38 [2];
  
  if (((*(char *)((long)param_1 + 0x351) != '\0') &&
      (plVar4 = (long *)(**(code **)(*param_1 + 0x58))(), plVar4 != (long *)0x0)) &&
     (uVar5 = (**(code **)(**(long **)(param_1[7] + 0x7e0) + 0x18))
                        (*(long **)(param_1[7] + 0x7e0),param_1[0x61]), (uVar5 & 1) != 0)) {
    local_68[0] = 0;
    puVar6 = *(undefined4 **)(param_1[0x61] + 0x58);
    local_60 = (long *)0x0;
    local_58 = 0;
    local_70 = *(undefined4 *)(param_1[0x61] + 0x60);
    local_38[0] = 0;
    local_78 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_78 = puVar6;
    }
                    /* try { // try from 00a2f6cc to 00a2f6db has its CatchHandler @ 00a2f898 */
    uVar5 = FUN_0097adfc(*(undefined8 *)(param_1[7] + 0x6c0),local_68,&local_78,local_38);
    iVar7 = local_68[0];
    if ((uVar5 & 1) == 0) {
      iVar7 = 0;
    }
    else if ((int)local_58 != 0) {
      lVar9 = (long)(int)local_58 << 4;
      plVar8 = local_60;
      do {
        local_80 = (long *)*plVar8;
        if (local_80 != (long *)0x0) {
          *(int *)((long)local_80 + 0xa4) = *(int *)((long)local_80 + 0xa4) + 1;
        }
                    /* try { // try from 00a2f724 to 00a2f72f has its CatchHandler @ 00a2f8b4 */
        (**(code **)(*plVar4 + 0x50))(plVar4,&local_80);
        plVar3 = local_80;
        if (local_80 != (long *)0x0) {
          if ((int)local_80[0x14] - 1U < 2) {
                    /* try { // try from 00a2f748 to 00a2f74f has its CatchHandler @ 00a2f8a4 */
            FUN_0096ea60(local_80);
          }
          iVar1 = *(int *)((long)plVar3 + 0xa4);
          iVar2 = iVar1 + -1;
          *(int *)((long)plVar3 + 0xa4) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
        plVar8 = plVar8 + 2;
        lVar9 = lVar9 + -0x10;
      } while (lVar9 != 0);
    }
    FUN_00777e34(&local_60);
    local_68[0] = 0;
    local_60 = (long *)0x0;
    local_58 = 0;
    puVar6 = *(undefined4 **)(param_1[0x61] + 0x58);
    local_38[0] = 1;
    local_88 = *(undefined4 *)(param_1[0x61] + 0x60);
    local_90 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_90 = puVar6;
    }
                    /* try { // try from 00a2f7b8 to 00a2f7c7 has its CatchHandler @ 00a2f894 */
    uVar5 = FUN_0097adfc(*(undefined8 *)(param_1[7] + 0x6c0),local_68,&local_90,local_38);
    if ((uVar5 & 1) != 0) {
      iVar7 = local_68[0] + iVar7;
      if ((int)local_58 != 0) {
        lVar9 = (long)(int)local_58 << 4;
        plVar8 = local_60;
        do {
          local_98 = (long *)*plVar8;
          if (local_98 != (long *)0x0) {
            *(int *)((long)local_98 + 0xa4) = *(int *)((long)local_98 + 0xa4) + 1;
          }
                    /* try { // try from 00a2f814 to 00a2f81f has its CatchHandler @ 00a2f8a8 */
          (**(code **)(*plVar4 + 0x48))(plVar4,&local_98);
          plVar3 = local_98;
          if (local_98 != (long *)0x0) {
            if ((int)local_98[0x14] - 1U < 2) {
                    /* try { // try from 00a2f838 to 00a2f83f has its CatchHandler @ 00a2f8a0 */
              FUN_0096ea60(local_98);
            }
            iVar1 = *(int *)((long)plVar3 + 0xa4);
            iVar2 = iVar1 + -1;
            *(int *)((long)plVar3 + 0xa4) = iVar2;
            if (iVar2 == 0 || iVar1 < 1) {
              (**(code **)(*plVar3 + 8))(plVar3);
            }
          }
          plVar8 = plVar8 + 2;
          lVar9 = lVar9 + -0x10;
        } while (lVar9 != 0);
      }
    }
    FUN_00777e34(&local_60);
    if (iVar7 == 0) {
      *(undefined1 *)((long)param_1 + 0x351) = 0;
    }
  }
  return;
}


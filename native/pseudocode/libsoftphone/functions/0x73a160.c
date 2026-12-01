// rea decompile_all
// name: FUN_0073a160
// address: 0x73a160
// body: available
// range: 0x73a160-0x73a3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073a160(undefined8 param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *local_c8;
  undefined4 local_c0;
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  int *local_70;
  int local_68;
  long *local_60;
  undefined4 local_58;
  long *local_38;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x6318) + 0x18))
            (&local_60,*(long *)(DAT_014693a0 + 0x130) + 0x6318);
  local_c0 = local_58;
  local_c8 = local_60;
  local_60 = (long *)0x0;
  local_58 = 0;
  FUN_0121c414(&local_70,&local_c8);
  lVar7 = DAT_014693a0;
  if (local_68 == 7) {
    piVar2 = &DAT_002bc31a;
    if (local_70 != (int *)0x0) {
      piVar2 = local_70;
    }
    if (*piVar2 == 0x616e616d && *(int *)((long)piVar2 + 3) == 0x64656761) {
                    /* try { // try from 0073a2e8 to 0073a2eb has its CatchHandler @ 0073a3ec */
      lVar7 = FUN_00c52b58();
      plVar6 = *(long **)(lVar7 + 0x18);
                    /* try { // try from 0073a2f0 to 0073a303 has its CatchHandler @ 0073a3e8 */
      FUN_00739170(&local_c8,&DAT_0143db90,param_1);
                    /* try { // try from 0073a304 to 0073a30b has its CatchHandler @ 0073a3c8 */
      local_60 = (long *)FUN_012a18cc(&local_c8);
      if (local_60 != (long *)0x0) {
        *(int *)((long)local_60 + 0xa4) = *(int *)((long)local_60 + 0xa4) + 1;
      }
                    /* try { // try from 0073a328 to 0073a337 has its CatchHandler @ 0073a3b8 */
      (**(code **)(*plVar6 + 0x58))(plVar6,&local_60,1);
      plVar6 = local_60;
      if (local_60 != (long *)0x0) {
        if ((int)local_60[0x14] - 1U < 2) {
                    /* try { // try from 0073a350 to 0073a357 has its CatchHandler @ 0073a3b4 */
          FUN_0096ea60(local_60);
        }
        iVar5 = *(int *)((long)plVar6 + 0xa4);
        iVar4 = iVar5 + -1;
        *(int *)((long)plVar6 + 0xa4) = iVar4;
        if (iVar4 == 0 || iVar5 < 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      local_90 = &DAT_013a97e0;
      FUN_0126cb58(auStack_80);
      goto LAB_0073a390;
    }
  }
  uVar3 = *(uint *)(DAT_014693a0 + 1000);
  if (0 < (int)uVar3) {
    uVar8 = 0;
    lVar1 = DAT_014693a0 + 0x358;
    do {
                    /* try { // try from 0073a248 to 0073a253 has its CatchHandler @ 0073a404 */
      for (lVar9 = 0; iVar5 = FUN_00906760(lVar1,uVar8 & 0xffffffff), lVar9 < iVar5;
          lVar9 = lVar9 + 1) {
        plVar6 = *(long **)(DAT_014693a0 + 0x7e8);
        local_38 = *(long **)(*(long *)(*(long *)(*(long *)(*(long *)(lVar7 + 0x3e0) + uVar8 * 0x20
                                                           + 0x10) + 8) + lVar9 * 8) + 8);
        if (local_38 != (long *)0x0) {
          *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
        }
                    /* try { // try from 0073a298 to 0073a2a3 has its CatchHandler @ 0073a3f4 */
        (**(code **)(*plVar6 + 0xa8))(plVar6,&local_38,1);
        plVar6 = local_38;
        if (local_38 != (long *)0x0) {
          if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 0073a2bc to 0073a2c3 has its CatchHandler @ 0073a3f0 */
            FUN_0096ea60(local_38);
          }
          iVar5 = *(int *)((long)plVar6 + 0xa4);
          iVar4 = iVar5 + -1;
          *(int *)((long)plVar6 + 0xa4) = iVar4;
          if (iVar4 == 0 || iVar5 < 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar3);
  }
LAB_0073a390:
  FUN_0121c4d4(&local_70);
  return;
}


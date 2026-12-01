// rea decompile_all
// name: FUN_00b40a1c
// address: 0xb40a1c
// body: available
// range: 0xb40a1c-0xb40ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb40cc8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b40a1c(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *local_a8;
  int local_a0;
  undefined1 auStack_98 [16];
  undefined8 local_88;
  char *local_80;
  int local_78;
  char *local_70;
  int local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  plVar6 = param_1 + 2;
  *plVar6 = (long)param_1 + 0x1c;
  local_a0 = (int)param_2[1];
  if (0 < local_a0) {
    iVar7 = 0;
    do {
      local_a0 = local_a0 - iVar7;
      local_a8 = (char *)(*param_2 + (long)iVar7);
      if (local_a0 < 2) {
LAB_00b40c04:
                    /* try { // try from 00b40c0c to 00b40c17 has its CatchHandler @ 00b40ce8 */
        FUN_0121cc9c(plVar6,&local_a8);
        return;
      }
      iVar8 = 0;
      uVar5 = 2;
      do {
        uVar4 = (long)(int)uVar5 - 1;
        if (local_a8[(long)(int)uVar4 + (long)iVar8] !=
            "There were no counts for a key!"[(long)(int)uVar5 + 0x1f]) {
          if (iVar8 == local_a0 + -2) goto LAB_00b40c04;
          iVar8 = iVar8 + 1;
          uVar4 = 2;
        }
        uVar5 = uVar4 & 0xffffffff;
      } while ((int)uVar4 != 0);
      if (local_a0 <= iVar8) goto LAB_00b40c04;
      uVar2 = local_a0 - (iVar8 + 2);
      local_70 = local_a8;
      local_68 = iVar8;
      if (uVar2 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        while ((local_a8 + (iVar8 + 2))[uVar5] != '}') {
          uVar5 = uVar5 + 1;
          if (uVar2 == uVar5) goto LAB_00b40c38;
        }
      }
      iVar9 = (int)uVar5;
      if ((int)uVar2 <= iVar9) {
LAB_00b40c38:
        puVar3 = (undefined8 *)__cxa_allocate_exception(0x110);
        local_a8 = "Could not find closing bracket of placeholder";
        local_a0 = 0x2d;
                    /* try { // try from 00b40c58 to 00b40c63 has its CatchHandler @ 00b40d14 */
        FUN_0121c414(&local_80,&local_a8);
        local_a8 = "";
        if (local_80 != (char *)0x0) {
          local_a8 = local_80;
        }
        local_a0 = local_78;
                    /* try { // try from 00b40c84 to 00b40c8f has its CatchHandler @ 00b40d04 */
        FUN_0107f418(puVar3,&local_a8);
        puVar3[0x20] = 0;
        puVar3[0x1f] = 0;
        *(undefined8 *)((long)puVar3 + 0x107) = 0;
        *(undefined1 *)((long)puVar3 + 0x10f) = 1;
        *puVar3 = &PTR_LAB_013d9e38;
                    /* try { // try from 00b40cb4 to 00b40ccb has its CatchHandler @ 00b40cf4 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar3,&PTR_PTR_013d9d90,&LAB_008b0b50);
      }
                    /* try { // try from 00b40b30 to 00b40b3f has its CatchHandler @ 00b40cec */
      local_80 = local_a8 + (iVar8 + 2);
      local_78 = iVar9;
      FUN_00b40ef8(&local_a8,&local_70,&local_80);
      iVar1 = (int)param_1[1];
      if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b40b50 to 00b40b5f has its CatchHandler @ 00b40cd0 */
        FUN_00b4135c(param_1,(long)iVar1,0,&local_a8);
      }
      else {
        puVar3 = (undefined8 *)(*param_1 + (long)iVar1 * 0x28);
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
        *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
        FUN_0121c688(puVar3,&local_a8);
        *(undefined1 *)((long)puVar3 + 0x1c) = 0;
        puVar3[2] = (undefined1 *)((long)puVar3 + 0x1c);
        *(undefined4 *)(puVar3 + 3) = 0;
        FUN_0121c688(puVar3 + 2,auStack_98);
        puVar3[4] = local_88;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      iVar7 = iVar7 + iVar8 + iVar9 + 3;
      FUN_0121c4d4(auStack_98);
      FUN_0121c4d4(&local_a8);
      local_a0 = (int)param_2[1];
    } while (iVar7 < local_a0);
  }
  local_a0 = 0;
  local_a8 = "";
                    /* try { // try from 00b40bf4 to 00b40bff has its CatchHandler @ 00b40ccc */
  FUN_0121cc9c(plVar6,&local_a8);
  return;
}


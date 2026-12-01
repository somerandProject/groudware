// rea decompile_all
// name: FUN_01176ab4
// address: 0x1176ab4
// body: available
// range: 0x1176ab4-0x1176cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01176ab4(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  void *pvVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  void *local_80;
  long *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  iVar2 = (int)param_2[1];
  local_70 = 0;
  local_68 = 0;
  if (iVar2 == 0) {
    local_70 = 0;
    local_68 = 0;
  }
  else {
    iVar9 = iVar2 + -1;
    lVar5 = (long)iVar2 * 8;
    do {
      lVar5 = lVar5 + -8;
      iVar2 = *(int *)(param_3 + 1);
      puVar6 = (undefined4 *)**(undefined8 **)(*param_2 + lVar5);
      __s1 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        __s1 = puVar6;
      }
      if ((puVar6[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar2 = memcmp(__s1,(void *)*param_3,(long)iVar2), iVar2 == 0)))) {
                    /* try { // try from 01176b68 to 01176b6f has its CatchHandler @ 01176d40 */
        plVar3 = operator_new(0x60);
        plVar3[2] = (long)plVar3 + 0x1c;
        plVar3[5] = 0;
        plVar3[4] = 0;
        *plVar3 = (long)plVar3 + 0xc;
        plVar3[1] = 0;
        plVar3[3] = 0;
        plVar3[7] = 0;
        plVar3[6] = 0;
        plVar3[6] = (long)plVar3 + 0x3c;
        plVar3[8] = 0;
        plVar3[9] = 0;
                    /* try { // try from 01176bb8 to 01176bbf has its CatchHandler @ 01176d08 */
        FUN_0122ab08(plVar3 + 10);
                    /* try { // try from 01176bc4 to 01176bd3 has its CatchHandler @ 01176cf8 */
        local_78 = plVar3;
        FUN_0122b888(&local_80,param_2,iVar9);
                    /* try { // try from 01176bd4 to 01176bdf has its CatchHandler @ 01176ce8 */
        uVar4 = FUN_01176394(plVar3,&local_80);
        pvVar1 = local_80;
        if (local_80 != (void *)0x0) {
          FUN_0122c6f4(local_80);
          operator_delete(pvVar1);
        }
        local_80 = (void *)0xffffffffffffffff;
        if ((uVar4 & 1) == 0) {
          thunk_FUN_0122acec(plVar3 + 10);
          FUN_00805638(plVar3 + 8);
          FUN_0121c4d4(plVar3 + 6);
          FUN_00cdf3d8(plVar3 + 4);
          FUN_0121c4d4(plVar3 + 2);
          FUN_0121c4d4(plVar3);
          operator_delete(plVar3);
          uVar8 = 0;
          goto LAB_01176c6c;
        }
        local_78 = (long *)0x0;
        if ((int)local_68 < local_68._4_4_) {
                    /* try { // try from 01176b04 to 01176b1b has its CatchHandler @ 01176cd8 */
          FUN_0117bec4(&local_70,0,0,plVar3,1);
        }
        else {
                    /* try { // try from 01176c1c to 01176c33 has its CatchHandler @ 01176cd8 */
          FUN_0117c210(&local_70,0,0,plVar3,1);
        }
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != -1);
  }
  uVar7 = *param_1;
  *param_1 = local_70;
  uVar10 = param_1[1];
  param_1[1] = local_68;
  uVar8 = 1;
  local_70 = uVar7;
  local_68 = uVar10;
LAB_01176c6c:
  FUN_00cdf790(&local_70);
  return uVar8;
}


// rea decompile_all
// name: FUN_00b84674
// address: 0xb84674
// body: available
// range: 0xb84674-0xb847b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b84674(long *param_1,ulong *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined6 local_58;
  undefined2 uStack_52;
  undefined2 uStack_50;
  short sStack_4e;
  long *local_48;
  undefined6 local_40;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  short sStack_36;
  
  local_58 = SUB86(param_1,0);
  uStack_52 = (undefined2)((ulong)param_1 >> 0x30);
  iVar2 = FUN_00b84e38((int)param_1[1],&local_58,param_2,param_1);
  if (iVar2 != (int)param_1[1]) {
    lVar3 = *param_1;
    uVar5 = *param_2;
    puVar4 = (ulong *)(lVar3 + (long)iVar2 * 0x18);
    local_40 = (undefined6)uVar5;
    uStack_3a = (undefined2)(uVar5 >> 0x30);
    uStack_38 = (undefined2)param_2[1];
    sStack_36 = (short)(param_2[1] >> 0x10);
    uVar6 = *puVar4;
    uVar1 = puVar4[1];
    uStack_52 = (undefined2)(uVar6 >> 0x30);
    uStack_50 = (undefined2)uVar1;
    sStack_4e = (short)(uVar1 >> 0x10);
    if (((((uVar5 ^ uVar6) & 0xffffffffffff) == 0) &&
        (CONCAT22(uStack_38,uStack_3a) == CONCAT22(uStack_50,uStack_52))) &&
       (sStack_4e == sStack_36)) goto LAB_00b8478c;
  }
  local_48 = (long *)0x0;
  local_58 = (undefined6)*param_2;
  uStack_52 = (undefined2)(*param_2 >> 0x30);
  uStack_50 = (undefined2)param_2[1];
  sStack_4e = (short)(param_2[1] >> 0x10);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b84748 to 00b84773 has its CatchHandler @ 00b847b4 */
    FUN_00b84f40(param_1,iVar2,0,&local_58);
  }
  else {
    FUN_00b850f4(param_1,iVar2,0,&local_58);
  }
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  lVar3 = *param_1;
LAB_00b8478c:
  return lVar3 + (long)iVar2 * 0x18 + 0x10;
}


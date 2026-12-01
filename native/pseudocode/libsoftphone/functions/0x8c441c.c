// rea decompile_all
// name: FUN_008c441c
// address: 0x8c441c
// body: available
// range: 0x8c441c-0x8c4567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008c441c(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined2 uStack_9a;
  undefined2 uStack_98;
  short sStack_96;
  undefined6 local_70;
  undefined2 uStack_6a;
  undefined2 uStack_68;
  short sStack_66;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  local_70 = SUB86(param_1,0);
  uStack_6a = (undefined2)((ulong)param_1 >> 0x30);
  iVar3 = FUN_008c6854((int)param_1[1],&local_70,param_2,param_1);
  if (iVar3 != (int)param_1[1]) {
    lVar4 = *param_1;
    puVar1 = (ulong *)(lVar4 + (long)iVar3 * 0x40);
    uVar5 = *puVar1;
    uVar2 = puVar1[1];
    uStack_9a = (undefined2)(*param_2 >> 0x30);
    uStack_98 = (undefined2)param_2[1];
    sStack_96 = (short)(param_2[1] >> 0x10);
    uStack_6a = (undefined2)(uVar5 >> 0x30);
    uStack_68 = (undefined2)uVar2;
    sStack_66 = (short)(uVar2 >> 0x10);
    if (((((*param_2 ^ uVar5) & 0xffffffffffff) == 0) &&
        (CONCAT22(uStack_98,uStack_9a) == CONCAT22(uStack_68,uStack_6a))) &&
       (sStack_66 == sStack_96)) goto LAB_008c454c;
  }
  local_38 = (long *)0x0;
  local_70 = (undefined6)*param_2;
  uStack_6a = (undefined2)(*param_2 >> 0x30);
  uStack_68 = (undefined2)param_2[1];
  sStack_66 = (short)(param_2[1] >> 0x10);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008c44fc to 008c4527 has its CatchHandler @ 008c456c */
    FUN_008c6958(param_1,iVar3,0,&local_70);
  }
  else {
    FUN_008c6cd4(param_1,iVar3,0,&local_70);
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 008c4540 to 008c4543 has its CatchHandler @ 008c4568 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  lVar4 = *param_1;
LAB_008c454c:
  return lVar4 + (long)iVar3 * 0x40 + 0x10;
}


// rea decompile_all
// name: FUN_0104ecd8
// address: 0x104ecd8
// body: available
// range: 0x104ecd8-0x104eeaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104ecd8(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long local_90;
  int local_88;
  undefined8 *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  iVar1 = (int)param_1[1];
  if (*(int *)((long)param_1 + 0xc) - iVar1 < 4) {
    FUN_009e6924(param_1,iVar1,0,0,4);
  }
  else {
    *(int *)(param_1 + 1) = iVar1 + 4;
    *(undefined4 *)(*param_1 + (long)iVar1) = 0;
  }
  local_90 = *param_1;
  local_88 = (int)param_1[1];
  FUN_0104a6d8(&local_90,iVar1,0,4);
  if (*param_2 == 2) {
    if (param_2[4] != 0) {
      lVar6 = 0;
      uVar5 = 0;
      puVar3 = (undefined8 *)((ulong)&local_90 | 4);
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined8 *)((long)puVar3 + 0xe) = 0;
        local_90 = CONCAT44(local_90._4_4_,1);
                    /* try { // try from 0104edf0 to 0104edfb has its CatchHandler @ 0104eeb0 */
        FUN_0104f834(&local_90,uVar5 & 0xffffffff);
        local_68 = (int)local_90 + -1;
        local_70 = puVar3;
        FUN_0104f1d0(param_1,&local_70,*(long *)(param_2 + 2) + lVar6);
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 0x18;
      } while (uVar5 != (uint)param_2[4]);
    }
  }
  else if ((*param_2 == 3) && (param_2[4] != 0)) {
    puVar3 = *(undefined8 **)(param_2 + 2);
    puVar4 = puVar3 + (long)param_2[4] * 5;
    do {
      local_58 = *(undefined4 *)(puVar3 + 1);
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
        local_60 = (undefined4 *)*puVar3;
      }
      FUN_0104f1d0(param_1,&local_60,puVar3 + 2);
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar4);
  }
  iVar2 = (int)param_1[1];
  if (iVar2 == *(int *)((long)param_1 + 0xc)) {
    FUN_009e6924(param_1,(long)iVar2,0,0,1);
    local_88 = (int)param_1[1];
  }
  else {
    *(undefined1 *)(*param_1 + (long)iVar2) = 0;
    local_88 = (int)param_1[1] + 1;
    *(int *)(param_1 + 1) = local_88;
  }
  local_90 = *param_1;
  FUN_0104a6d8(&local_90,iVar1,local_88 - iVar1,4);
  return;
}


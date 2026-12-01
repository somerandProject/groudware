// rea decompile_all
// name: FUN_00a5f8cc
// address: 0xa5f8cc
// body: available
// range: 0xa5f8cc-0xa5fa47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5f8cc(long param_1,long *param_2,int param_3,ulong param_4)

{
  undefined **ppuVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined *local_70;
  undefined *puStack_68;
  undefined1 auStack_60 [16];
  long *local_50;
  undefined4 local_48;
  int local_28 [2];
  
  if (*(int *)(*param_2 + 0xa0) != 3) {
    local_50 = (long *)0x2a282f;
    if (param_3 != 1) {
      local_50 = (long *)0x281c58;
    }
    local_48 = 0x12;
    local_28[0] = param_3;
    FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00a5f940 to 00a5f9a7 has its CatchHandler @ 00a5fa64 */
    piVar5 = (int *)FUN_009018c4(*param_2 + 0x10,auStack_60);
    if (*piVar5 != 4) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 4;
    }
    *(undefined1 *)(piVar5 + 2) = 0;
    if ((param_4 & 1) == 0) {
      puVar6 = *(undefined8 **)(param_1 + 0xf8);
      if (puVar6 != (undefined8 *)0x0) {
        local_50 = (long *)*param_2;
        if (local_50 != (long *)0x0) {
          *(int *)((long)local_50 + 0xa4) = *(int *)((long)local_50 + 0xa4) + 1;
        }
                    /* try { // try from 00a5f9d8 to 00a5f9e7 has its CatchHandler @ 00a5fa4c */
        (**(code **)*puVar6)(puVar6,param_1,&local_50,local_28);
        plVar4 = local_50;
        if (local_50 != (long *)0x0) {
          if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 00a5fa00 to 00a5fa07 has its CatchHandler @ 00a5fa48 */
            FUN_0096ea60(local_50);
          }
          iVar2 = *(int *)((long)plVar4 + 0xa4);
          iVar3 = iVar2 + -1;
          *(int *)((long)plVar4 + 0xa4) = iVar3;
          if (iVar3 == 0 || iVar2 < 1) {
            (**(code **)(*plVar4 + 8))(plVar4);
          }
        }
      }
    }
    else {
      ppuVar1 = &PTR_s_pendingDeliveredDnInfo_013cfb80;
      if (param_3 != 0) {
        ppuVar1 = &PTR_s_pendingDisplayedDnInfo_013cfb90;
      }
      puStack_68 = ppuVar1[1];
      local_70 = *ppuVar1;
      FUN_006b72c8(*param_2,&local_70);
    }
    FUN_0121c4d4(auStack_60);
  }
  return;
}


// rea decompile_all
// name: FUN_00b6a01c
// address: 0xb6a01c
// body: available
// range: 0xb6a01c-0xb6a1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6a01c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined *puVar8;
  undefined1 auStack_70 [16];
  undefined *local_60;
  int local_58;
  
  local_58 = 3;
  local_60 = &DAT_00275be3;
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = (ulong)*(uint *)(lVar4 + 0x18);
  if (*(uint *)(lVar4 + 0x18) != 0) {
    plVar7 = *(long **)(lVar4 + 0x10);
    do {
      lVar4 = *plVar7;
      local_60 = &DAT_0028a69f;
      local_58 = 3;
                    /* try { // try from 00b6a0b4 to 00b6a0d7 has its CatchHandler @ 00b6a1e8 */
      uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_60,0xffffffff);
      if (((int)uVar2 < 0) ||
         (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      puVar8 = *(undefined **)(lVar4 + 8);
      if (*(int *)(puVar8 + -4) != 0) {
        puVar5 = puVar8 + -8;
        FUN_013a0a00(1,puVar5);
        local_58 = *(int *)(puVar8 + -4);
        if (local_58 != 0) {
                    /* try { // try from 00b6a104 to 00b6a10f has its CatchHandler @ 00b6a1bc */
          local_60 = puVar8;
          FUN_0121c414(auStack_70,&local_60);
          iVar3 = (int)param_1[1];
          if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b6a120 to 00b6a12f has its CatchHandler @ 00b6a1ac */
            FUN_006a80f4(param_1,(long)iVar3,0,auStack_70);
          }
          else {
            puVar1 = (undefined8 *)(*param_1 + (long)iVar3 * 0x10);
            *(undefined4 *)(puVar1 + 1) = 0;
            *(undefined1 *)((long)puVar1 + 0xc) = 0;
            *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
            FUN_0121c688(puVar1,auStack_70);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
          FUN_0121c4d4(auStack_70);
          if ((*(int *)(puVar8 + -4) != 0) && (iVar3 = FUN_013a0a00(0xffffffff,puVar5), iVar3 == 1))
          {
            operator_delete__(puVar5);
          }
        }
      }
      plVar7 = plVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}


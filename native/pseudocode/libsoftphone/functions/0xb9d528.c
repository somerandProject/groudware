// rea decompile_all
// name: FUN_00b9d528
// address: 0xb9d528
// body: available
// range: 0xb9d528-0xb9d70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9d528(long *param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined1 local_64;
  undefined8 local_60;
  undefined1 local_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    uVar6 = *param_3;
    *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_3 + 1);
    *puVar5 = uVar6;
    *(undefined1 *)((long)puVar5 + 0x14) = 0;
    *(undefined8 *)((long)puVar5 + 0xc) = 0;
    FUN_00b9d454((undefined8 *)((long)puVar5 + 0xc),(long)param_3 + 0xc);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_78 = *param_3;
    local_70 = *(undefined4 *)(param_3 + 1);
    local_6c = 0;
    local_64 = 0;
    FUN_00b9d454(&local_6c,(long)param_3 + 0xc);
    puVar5 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    *(undefined1 *)((long)puVar5 + 0x14) = 0;
    *puVar5 = puVar5[-3];
    *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar5 + -2);
    *(undefined8 *)((long)puVar5 + 0xc) = 0;
    FUN_00b9d454((undefined8 *)((long)puVar5 + 0xc),(long)puVar5 + -0xc);
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar7 = (int)lVar8 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar7) {
        iVar7 = iVar1;
      }
      if (iVar7 != 0) {
        lVar8 = *param_1 + (long)iVar7 * 0x18;
        do {
          lVar2 = lVar8 + (long)(int)param_2 * 0x18;
          lVar3 = lVar8 + (long)(int)(param_2 + 1) * 0x18;
          uVar4 = *(undefined4 *)(lVar2 + -0x10);
          *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
          *(undefined4 *)(lVar3 + -0x10) = uVar4;
          FUN_00b9d454(lVar3 + -0xc,lVar2 + -0xc);
          local_58 = 0;
          local_60 = 0;
          FUN_00b9d454(&local_60,lVar2 + -0xc);
          iVar7 = iVar7 + -1;
          lVar8 = lVar8 + -0x18;
        } while (iVar7 != 0);
      }
    }
    lVar8 = *param_1;
    puVar5 = (undefined8 *)(lVar8 + (long)(int)param_2 * 0x18);
    *(undefined4 *)(puVar5 + 1) = local_70;
    *puVar5 = local_78;
    if (puVar5 != &local_78) {
      FUN_00b9d454(lVar8 + (long)(int)param_2 * 0x18 + 0xc,&local_6c);
      local_58 = 0;
      local_60 = 0;
      FUN_00b9d454(&local_60,&local_6c);
    }
  }
  return;
}


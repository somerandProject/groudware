// rea decompile_all
// name: FUN_0113be98
// address: 0x113be98
// body: available
// range: 0x113be98-0x113c0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0113be98(long *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int local_78;
  undefined *local_70;
  undefined4 local_68;
  
  if ((int)param_1[1] != 0) {
    puVar3 = (undefined8 *)*param_1;
    if (*(int *)(puVar3 + 1) != 0) {
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
        local_80 = (undefined4 *)*puVar3;
      }
      local_78 = *(int *)(puVar3 + 1);
      uVar2 = FUN_0121d03c(param_2,&local_80);
      local_90 = &DAT_0027266e;
      local_88 = 1;
      FUN_0121d03c(uVar2,&local_90);
      puVar3 = (undefined8 *)*param_1;
    }
    local_98 = *(undefined4 *)(puVar3 + 3);
    local_a0 = &DAT_002bc31a;
    if ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
      local_a0 = (undefined4 *)puVar3[2];
    }
    FUN_0121d03c(param_2,&local_a0);
    if (*(int *)(*param_1 + 0x28) != 0) {
      local_b0 = &DAT_002c6263;
      local_a8 = 1;
      uVar2 = FUN_0121d03c(param_2,&local_b0);
      puVar5 = *(undefined4 **)(*param_1 + 0x20);
      local_b8 = *(undefined4 *)(*param_1 + 0x28);
      local_c0 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_c0 = puVar5;
      }
      FUN_0121d03c(uVar2,&local_c0);
    }
    if ((int)param_1[1] != 1) {
      lVar6 = 0;
      uVar7 = 1;
      do {
        local_70 = &DAT_002c7e9a;
        local_68 = 2;
        FUN_0121d03c(param_2,&local_70);
        lVar4 = *param_1;
        iVar1 = *(int *)(lVar4 + lVar6 + 0x38);
        if (iVar1 != 0) {
          puVar5 = *(undefined4 **)(lVar4 + lVar6 + 0x30);
          local_80 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_80 = puVar5;
          }
          local_78 = iVar1;
          uVar2 = FUN_0121d03c(param_2,&local_80);
          local_90 = &DAT_0027266e;
          local_88 = 1;
          FUN_0121d03c(uVar2,&local_90);
          lVar4 = *param_1;
        }
        puVar5 = *(undefined4 **)(lVar4 + lVar6 + 0x40);
        local_98 = *(undefined4 *)(lVar4 + lVar6 + 0x48);
        local_a0 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          local_a0 = puVar5;
        }
        FUN_0121d03c(param_2,&local_a0);
        if (*(int *)(*param_1 + lVar6 + 0x58) != 0) {
          local_b0 = &DAT_002c6263;
          local_a8 = 1;
          uVar2 = FUN_0121d03c(param_2,&local_b0);
          puVar5 = *(undefined4 **)(*param_1 + lVar6 + 0x50);
          local_b8 = *(undefined4 *)(*param_1 + lVar6 + 0x58);
          local_c0 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_c0 = puVar5;
          }
          FUN_0121d03c(uVar2,&local_c0);
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 0x30;
      } while (uVar7 != *(uint *)(param_1 + 1));
    }
  }
  return param_2;
}


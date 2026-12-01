// rea decompile_all
// name: FUN_0122c88c
// address: 0x122c88c
// body: available
// range: 0x122c88c-0x122cb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122c88c(undefined8 param_1,long *param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long *plVar4;
  long **pplVar5;
  long lVar6;
  undefined4 *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  long *local_f8;
  int local_f0;
  long *aplStack_e8 [2];
  long *local_d8;
  int local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  if ((*(int *)(*param_2 + -4) != 0) ||
     ((*(int *)(param_2[1] + -4) != 0 || (int)param_2[3] != 0) || (int)param_2[5] != 0)) {
    uVar2 = FUN_0121d138(param_1,0x3c,1);
    puVar3 = (undefined4 *)*param_2;
    local_78 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_78 = puVar3;
    }
    local_70 = puVar3[-1];
    FUN_0121d03c(uVar2,&local_78);
    if (0 < (int)param_2[5]) {
      lVar6 = 0;
      do {
        uVar2 = FUN_0121d138(param_1,0x20,1);
        puVar3 = (undefined4 *)**(undefined8 **)(param_2[4] + lVar6 * 8);
        local_88 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_88 = puVar3;
        }
        local_80 = puVar3[-1];
        uVar2 = FUN_0121d03c(uVar2,&local_88);
        local_98 = &DAT_002a3d04;
        local_90 = 2;
        uVar2 = FUN_0121d03c(uVar2,&local_98);
        puVar3 = *(undefined4 **)(*(long *)(param_2[4] + lVar6 * 8) + 8);
        local_b8 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_b8 = puVar3;
        }
        local_b0 = puVar3[-1];
        FUN_0122d380(auStack_a8,param_3,&local_b8);
        uVar2 = FUN_0121d03c(uVar2,auStack_a8);
        FUN_0121d138(uVar2,0x22,1);
        lVar6 = lVar6 + 1;
      } while (lVar6 < (int)param_2[5]);
    }
    if ((((param_4 & 1) == 0) || ((int)param_2[3] != 0)) || (*(int *)(param_2[1] + -4) != 0)) {
      FUN_0121d138(param_1,0x3e,1);
      plVar4 = (long *)param_2[1];
      iVar1 = *(int *)((long)plVar4 + -4);
      if (iVar1 != 0) {
        if ((iVar1 < 9) || (*plVar4 != 0x41544144435b213c || (char)plVar4[1] != '[')) {
          pplVar5 = aplStack_e8;
          local_f8 = plVar4;
          local_f0 = iVar1;
          FUN_0122d380(aplStack_e8,param_3,&local_f8);
        }
        else {
          pplVar5 = &local_d8;
          local_d8 = plVar4;
          local_d0 = iVar1;
        }
        FUN_0121d03c(param_1,pplVar5);
      }
      if (0 < (int)param_2[3]) {
        lVar6 = 0;
        do {
          FUN_0122c88c(param_1,*(undefined8 *)(param_2[2] + lVar6 * 8),param_3,param_4 & 1);
          lVar6 = lVar6 + 1;
        } while (lVar6 < (int)param_2[3]);
      }
      local_100 = 2;
      local_108 = &DAT_0029aed1;
      uVar2 = FUN_0121d03c(param_1,&local_108);
      puVar3 = (undefined4 *)*param_2;
      local_118 = &DAT_002bc31a;
      if (puVar3 != (undefined4 *)0x0) {
        local_118 = puVar3;
      }
      local_110 = puVar3[-1];
      uVar2 = FUN_0121d03c(uVar2,&local_118);
      FUN_0121d138(uVar2,0x3e,1);
    }
    else {
      local_c0 = 2;
      local_c8 = &DAT_00289afc;
      FUN_0121d03c(param_1,&local_c8);
    }
  }
  return;
}


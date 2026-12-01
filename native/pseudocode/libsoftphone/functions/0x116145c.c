// rea decompile_all
// name: FUN_0116145c
// address: 0x116145c
// body: available
// range: 0x116145c-0x116160b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116145c(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *puStack_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x38);
    *puVar4 = *param_4;
    *(undefined1 *)((long)puVar4 + 0x14) = 0;
    puVar4[1] = (undefined1 *)((long)puVar4 + 0x14);
    *(undefined4 *)(puVar4 + 2) = 0;
    FUN_0121c688(puVar4 + 1,param_4 + 1);
    uVar3 = param_4[5];
    uVar6 = param_4[4];
    uVar5 = param_4[3];
    puVar4[6] = param_4[6];
    puVar4[5] = uVar3;
    puVar4[4] = uVar6;
    puVar4[3] = uVar5;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar3 = *param_4;
    puStack_a0 = local_94;
    local_98 = 0;
    local_94[0] = 0;
    FUN_0121c688(&puStack_a0,param_4 + 1);
    uStack_78 = param_4[6];
    uStack_80 = param_4[5];
    uStack_88 = param_4[4];
    local_90 = param_4[3];
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x38);
    *(undefined4 *)(puVar4 + 2) = 0;
    *(undefined1 *)((long)puVar4 + 0x14) = 0;
    puVar4[1] = (undefined1 *)((long)puVar4 + 0x14);
    *puVar4 = puVar4[-7];
    FUN_0121c688(puVar4 + 1,puVar4 + -6);
    puVar4[4] = puVar4[-3];
    puVar4[3] = puVar4[-4];
    puVar4[6] = puVar4[-1];
    puVar4[5] = puVar4[-2];
    lVar2 = param_1[1];
    iVar1 = (int)lVar2 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      local_68 = ~param_2 + iVar1;
      local_58 = (int)lVar2 + ~param_2;
      local_60 = *param_1 + (long)(int)param_2 * 0x38;
      local_70 = local_60 + 0x38;
      FUN_0116160c(&local_70,&local_60);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x38);
    *puVar4 = uVar3;
    FUN_0121cd54(puVar4 + 1,&puStack_a0,0,0x7fffffff);
    puVar4[4] = uStack_88;
    puVar4[3] = local_90;
    puVar4[6] = uStack_78;
    puVar4[5] = uStack_80;
    FUN_0121c4d4(&puStack_a0);
  }
  return;
}


// rea decompile_all
// name: FUN_0097e1a0
// address: 0x97e1a0
// body: available
// range: 0x97e1a0-0x97e387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097e1a0(double param_1,long param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  double dVar6;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 **local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  int iStack_58;
  uint uStack_54;
  undefined8 local_28;
  
  uStack_68 = param_3[1];
  local_70 = *param_3;
  iVar4 = FUN_006b734c(param_2 + 0x70,&local_70);
  puVar1 = &DAT_0145a300;
  if (iVar4 != *(int *)(param_2 + 0x78)) {
    puVar1 = (undefined4 *)(*(long *)(param_2 + 0x70) + (long)iVar4 * 0x28 + 0x10);
  }
  iStack_58 = puVar1[4];
  if (iStack_58 != 0) {
    local_d0 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
      local_d0 = *(undefined4 **)(puVar1 + 2);
    }
    local_28 = 0;
    uStack_c8._4_4_ = uStack_54;
    local_60 = local_d0;
    uStack_c8._0_4_ = iStack_58;
    uVar5 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_d0,&local_60);
    uVar3 = local_28;
    if (((uVar5 & 1) != 0) && (iStack_58 == 0)) {
      uStack_78 = param_3[1];
      local_80 = *param_3;
      FUN_006b72c8(param_2,&local_80);
      if (0 < (int)uVar3) {
        uStack_88 = 0xc;
        local_90 = "timeToDelete";
        iVar4 = FUN_006b734c(param_2 + 0x70,&local_90);
        local_d0 = (undefined4 *)0x0;
        puVar1 = &DAT_0145a300;
        if (iVar4 != *(int *)(param_2 + 0x78)) {
          puVar1 = (undefined4 *)(*(long *)(param_2 + 0x70) + (long)iVar4 * 0x28 + 0x10);
        }
        uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(puVar1 + 2);
        }
        FUN_012379c8(&local_d0,puVar2);
        puVar1 = local_d0;
        if (param_1 == 0.0) {
          param_1 = (double)FUN_012374b4();
        }
        param_1 = param_1 + (double)(int)uVar3;
        dVar6 = (double)FUN_012374b4();
        if (param_1 <= dVar6) {
          FUN_0097e388(param_2);
        }
        else if (((double)puVar1 == 0.0) || (param_1 < (double)puVar1)) {
          uStack_98 = 0xc;
          local_a0 = "timeToDelete";
          FUN_01050310(param_1,&local_d0,8,0);
          local_a8 = 0x20;
          local_b0 = &local_d0;
          FUN_006b67d8(param_2,&local_a0,&local_b0);
        }
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_01215180
// address: 0x1215180
// body: available
// range: 0x1215180-0x12153e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01215180(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((int)param_2[1] != 0) {
    uVar4 = 0;
    do {
      lVar2 = *param_2;
      local_70 = (undefined1 *)0x0;
      local_d0 = "a=%{}:%{}";
      uStack_68 = 0;
      local_80 = 0;
      uStack_c8 = 9;
      uStack_88 = CONCAT44(uStack_c4,9);
      uStack_78 = 0;
      local_90 = "a=%{}:%{}";
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      local_a0 = local_70;
      FUN_0117db64(param_1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = param_3[1];
      local_b0 = (undefined4 *)*param_3;
      local_c0 = local_80;
      FUN_0117d7a0(param_1,&local_b0,&local_c0);
      uStack_88 = CONCAT44(uStack_c4,uStack_c8);
      local_70 = (undefined1 *)0x0;
      uStack_68 = 0;
      local_80 = 0;
      uStack_78 = 0;
      local_90 = local_d0;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      uStack_98 = CONCAT44(uStack_64,uStack_68);
      local_a0 = local_70;
      FUN_0117db64(param_1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      puVar6 = (undefined8 *)(lVar2 + uVar4 * 0x18);
      puVar1 = (undefined4 *)*puVar6;
      local_b0 = &DAT_002bc31a;
      if (puVar1 != (undefined4 *)0x0) {
        local_b0 = puVar1;
      }
      local_c0 = local_80;
      local_a8 = CONCAT44(local_a8._4_4_,puVar1[-1]);
      FUN_0117d7a0(param_1,&local_b0,&local_c0);
      FUN_0117dc58(param_1,&local_d0);
      if (*(uint *)(puVar6 + 2) != 0) {
        lVar2 = 0;
        uVar5 = 0;
        do {
          lVar3 = puVar6[1];
          local_d0 = " %{}";
          uStack_c8 = 4;
          uStack_88 = CONCAT44(uStack_c4,4);
          local_70 = (undefined1 *)0x0;
          uStack_68 = 0;
          local_80 = 0;
          uStack_78 = 0;
          local_90 = " %{}";
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          uStack_98 = CONCAT44(uStack_64,uStack_68);
          local_a0 = local_70;
          FUN_0117db64(param_1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          puVar1 = *(undefined4 **)(lVar3 + lVar2);
          local_c0 = local_80;
          local_b0 = &DAT_002bc31a;
          if (puVar1 != (undefined4 *)0x0) {
            local_b0 = puVar1;
          }
          local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((undefined8 *)(lVar3 + lVar2) + 1));
          FUN_0117d7a0(param_1,&local_b0,&local_c0);
          FUN_0117dc58(param_1,&local_d0);
          uVar5 = uVar5 + 1;
          lVar2 = lVar2 + 0x10;
        } while (uVar5 != *(uint *)(puVar6 + 2));
      }
      local_70 = &DAT_00273027;
      uStack_68 = 2;
      FUN_0117dc58(param_1,&local_70);
      FUN_0117dc58(param_1,&local_70);
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(uint *)(param_2 + 1));
  }
  return;
}


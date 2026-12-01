// rea decompile_all
// name: FUN_012153e4
// address: 0x12153e4
// body: available
// range: 0x12153e4-0x12155b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012153e4(undefined8 param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((int)param_2[1] != 0) {
    puVar2 = (undefined8 *)*param_2;
    uStack_b8 = 0x11;
    local_c0 = "a=ice-options:%{}";
    uStack_78 = CONCAT44(uStack_b4,0x11);
    local_60 = (undefined1 *)0x0;
    uStack_58 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_80 = "a=ice-options:%{}";
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    local_90 = local_60;
    FUN_0117db64(param_1,&local_90);
    puVar1 = (undefined4 *)*puVar2;
    local_98 = *(undefined4 *)(puVar2 + 1);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = &DAT_002bc31a;
    if (puVar1 != (undefined4 *)0x0) {
      local_a0 = puVar1;
    }
    local_b0 = local_70;
    FUN_0117d7a0(param_1,&local_a0,&local_b0);
    FUN_0117dc58(param_1,&local_c0);
    if ((int)param_2[1] != 1) {
      lVar3 = 0;
      uVar4 = 1;
      do {
        local_c0 = " %{}";
        uStack_b8 = 4;
        uStack_78 = CONCAT44(uStack_b4,4);
        lVar5 = *param_2;
        local_60 = (undefined1 *)0x0;
        uStack_58 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_80 = " %{}";
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        uStack_88 = CONCAT44(uStack_54,uStack_58);
        local_90 = local_60;
        FUN_0117db64(param_1,&local_90);
        uStack_a8 = CONCAT44(uStack_64,uStack_68);
        puVar1 = *(undefined4 **)(lVar5 + lVar3 + 0x10);
        local_98 = *(undefined4 *)(lVar5 + lVar3 + 0x18);
        local_b0 = local_70;
        local_a0 = &DAT_002bc31a;
        if (puVar1 != (undefined4 *)0x0) {
          local_a0 = puVar1;
        }
        FUN_0117d7a0(param_1,&local_a0,&local_b0);
        FUN_0117dc58(param_1,&local_c0);
        uVar4 = uVar4 + 1;
        lVar3 = lVar3 + 0x10;
      } while (uVar4 != *(uint *)(param_2 + 1));
    }
    uStack_58 = 2;
    local_60 = &DAT_00273027;
    FUN_0117dc58(param_1,&local_60);
    FUN_0117dc58(param_1,&local_60);
  }
  return;
}


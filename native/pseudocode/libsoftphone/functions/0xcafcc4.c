// rea decompile_all
// name: FUN_00cafcc4
// address: 0xcafcc4
// body: available
// range: 0xcafcc4-0xcaff1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cafcc4(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined1 local_58;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x38);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined1 *)((long)puVar4 + 0x1c) = 0;
    puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
    FUN_0121c688(puVar4 + 2,param_4 + 0x10);
    *(undefined1 *)((long)puVar4 + 0x2c) = 0;
    puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
    *(undefined4 *)(puVar4 + 5) = 0;
    FUN_0121c688(puVar4 + 4,param_4 + 0x20);
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(param_4 + 0x30);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_88 = local_7c;
    local_80 = 0;
    local_7c[0] = 0;
    FUN_0121c688(&local_88,param_4);
    local_78 = local_6c;
    local_70 = 0;
    local_6c[0] = 0;
    FUN_0121c688(&local_78,param_4 + 0x10);
    local_68 = local_5c;
    local_60 = 0;
    local_5c[0] = 0;
    FUN_0121c688(&local_68,param_4 + 0x20);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x38);
    local_58 = *(undefined1 *)(param_4 + 0x30);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,puVar4 + -7);
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined1 *)((long)puVar4 + 0x1c) = 0;
    puVar4[2] = (undefined1 *)((long)puVar4 + 0x1c);
    FUN_0121c688(puVar4 + 2,puVar4 + -5);
    *(undefined1 *)((long)puVar4 + 0x2c) = 0;
    puVar4[4] = (undefined1 *)((long)puVar4 + 0x2c);
    *(undefined4 *)(puVar4 + 5) = 0;
    FUN_0121c688(puVar4 + 4,puVar4 + -3);
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(puVar4 + -1);
    lVar3 = param_1[1];
    iVar1 = (int)lVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar3 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar3 = *param_1 + (long)(int)param_2 * 0x38;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      FUN_00caff1c(lVar3 + 0x38,lVar3,iVar2);
    }
    lVar3 = *param_1 + (long)(int)param_2 * 0x38;
    FUN_0121cd54(lVar3,&local_88,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x10,&local_78,0,0x7fffffff);
    FUN_0121cd54(lVar3 + 0x20,&local_68,0,0x7fffffff);
    *(undefined1 *)(lVar3 + 0x30) = local_58;
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(&local_78);
    FUN_0121c4d4(&local_88);
  }
  return;
}


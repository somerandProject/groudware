// rea decompile_all
// name: FUN_00d96f14
// address: 0xd96f14
// body: available
// range: 0xd96f14-0xd970a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d96f14(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_100 [24];
  undefined8 local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  int local_b8;
  undefined1 auStack_58 [24];
  
  lVar1 = param_1 + 0x14;
  iVar2 = FUN_01182394(lVar1);
  if (iVar2 != 0) {
    lVar4 = param_2[1];
    iVar2 = FUN_01182394(lVar1);
    iVar2 = (int)lVar4 - (iVar2 + *(int *)(param_1 + 0x20));
    if (iVar2 < 1) {
      return false;
    }
    local_e8 = 0;
    local_b8 = 8;
    local_c0 = &local_e8;
    FUN_0104a744(&local_c0,0,param_3,8);
    lVar4 = *(long *)(param_1 + 0xe0);
    local_c0 = (undefined8 *)*param_2;
    local_b8 = iVar2;
    FUN_0108bf14(lVar4,&local_c0);
    local_c0 = (undefined8 *)((ulong)&local_e8 | 4);
    local_b8 = 4;
    FUN_0108bf14(lVar4,&local_c0);
    FUN_0108d0a8(auStack_58,lVar4);
    uVar3 = FUN_0108be44(lVar4);
    local_c0 = (undefined8 *)(lVar4 + 0x68);
    local_b8 = 0x40;
    FUN_0108bf14(uVar3,&local_c0);
    FUN_0108be20(&local_c0);
    local_d0 = lVar4 + 0xa8;
    local_c8 = 0x40;
    uVar3 = FUN_0108bf14(&local_c0,&local_d0);
    local_d8 = 0x14;
    local_e0 = auStack_58;
    FUN_0108bf14(uVar3,&local_e0);
    FUN_0108d0a8(auStack_100);
    FUN_0108be68(&local_c0);
    iVar2 = FUN_01182394(lVar1);
    if (0x14 < iVar2) {
      return false;
    }
    if (iVar2 != 0) {
      iVar2 = memcmp(auStack_100,(void *)(*param_2 + ((long)(int)param_2[1] - (long)iVar2)),
                     (long)iVar2);
      return iVar2 == 0;
    }
  }
  return true;
}


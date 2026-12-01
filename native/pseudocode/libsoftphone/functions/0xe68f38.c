// rea decompile_all
// name: FUN_00e68f38
// address: 0xe68f38
// body: available
// range: 0xe68f38-0xe69147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e68f38(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 uVar8;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  void *local_28;
  
  local_60 = "Headers";
  local_58 = 7;
  lVar4 = FUN_0081a9b4(*param_3 + 0x10,&local_60);
  plVar1 = (long *)(lVar4 + 0x10);
  local_50 = "Event";
  local_48 = 5;
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_70 = &DAT_00286a4e;
  local_68 = 2;
  lVar4 = FUN_008f6710(lVar4 + 0x20,&local_70);
  pcVar6 = *(char **)(lVar4 + 8);
  local_50 = "";
  if (pcVar6 != (char *)0x0) {
    local_50 = pcVar6;
  }
  local_48 = *(undefined4 *)(pcVar6 + -4);
  FUN_0121cc9c(param_1 + 0xa8,&local_50);
  local_48 = 7;
  local_50 = "Expires";
  uVar2 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  puVar5 = *(undefined4 **)(lVar4 + 8);
  local_80 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_80 = puVar5;
  }
  local_78 = puVar5[-1];
  uVar3 = FUN_00e20334(&local_80,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  FUN_00e6a16c(&local_28,param_1,*param_3);
                    /* try { // try from 00e69080 to 00e6908f has its CatchHandler @ 00e69148 */
  FUN_00e34b38(uVar8,param_2,&local_28);
  if (local_28 != (void *)0x0) {
    FUN_0122c6f4(local_28);
    operator_delete(local_28);
  }
  local_28 = (void *)0xffffffffffffffff;
  FUN_00e6a03c(*(undefined8 *)(param_1 + 0x30),
               "/builds/master/acrobits/siplib/src/Sip_PresencePackage.cpp",0x4590000003a,param_1,
               &LAB_00e69e58,0);
  if (*(int *)(param_1 + 0xb8) == 0) {
    if (*(int *)(param_1 + 8) == 2) {
      return;
    }
    *(undefined4 *)(param_1 + 8) = 2;
    FUN_0109f05c(param_1 + 0x18);
    if (*(int *)(param_1 + 8) == 3) {
      pvVar7 = *(void **)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (pvVar7 == (void *)0x0) {
        return;
      }
      FUN_00e34318(pvVar7);
      operator_delete(pvVar7);
      return;
    }
  }
  FUN_00e692a0(param_1);
  return;
}


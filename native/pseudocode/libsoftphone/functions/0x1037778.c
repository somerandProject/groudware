// rea decompile_all
// name: FUN_01037778
// address: 0x1037778
// body: available
// range: 0x1037778-0x1037a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01037778(long *param_1,int param_2,undefined4 param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined4 uVar7;
  undefined1 local_64;
  
  plVar5 = (long *)param_1[2];
  lVar6 = *param_1;
  if (plVar5 == (long *)0x0) {
    plVar5 = (long *)FUN_00fb9b4c(lVar6,0x128);
    if (plVar5 == (long *)0x0) {
      param_1[2] = 0;
      lVar4 = param_1[0x38];
    }
    else {
      lVar4 = *(long *)(lVar6 + 8);
      *plVar5 = lVar6;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x50) = plVar5;
      }
      plVar5[10] = 0;
      plVar5[0xb] = lVar4;
      *(long **)(lVar6 + 8) = plVar5;
      *(undefined4 *)((long)plVar5 + 0x44) = 0x26bceaa5;
      plVar5[6] = (long)param_1;
      param_1[2] = (long)plVar5;
      FUN_00ff4408(plVar5,0x9b,0,0,0);
      lVar4 = param_1[0x38];
    }
    if ((lVar4 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar5 == (long *)0x0) {
      return;
    }
  }
  puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x20) + (long)param_2 * 0x20);
  lVar4 = FUN_00fc57d8(lVar6,"sqlite_stat1",*puVar1);
  if (lVar4 == 0) {
    FUN_01014110(param_1,"CREATE TABLE %Q.%s(%s)",*puVar1,"sqlite_stat1","tbl,idx,stat");
    uVar7 = *(undefined4 *)((long)param_1 + 0x1a4);
    local_64 = 4;
  }
  else {
    uVar7 = *(undefined4 *)(lVar4 + 0x38);
    FUN_0100aa64(param_1,param_2,uVar7,1,"sqlite_stat1");
    if (param_4 == 0) {
      FUN_00ff4408(plVar5,0x76,uVar7,param_2,0);
    }
    else {
      FUN_01014110(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",*puVar1,"sqlite_stat1",param_5,param_4);
    }
    local_64 = 0;
  }
  lVar4 = FUN_00fc57d8(lVar6,"sqlite_stat3",*puVar1);
  if (lVar4 != 0) {
    uVar2 = *(undefined4 *)(lVar4 + 0x38);
    FUN_0100aa64(param_1,param_2,uVar2,1,"sqlite_stat3");
    if (param_4 == 0) {
      FUN_00ff4408(plVar5,0x76,uVar2,param_2,0);
    }
    else {
      FUN_01014110(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",*puVar1,"sqlite_stat3",param_5,param_4);
    }
  }
  lVar6 = FUN_00fc57d8(lVar6,"sqlite_stat4",*puVar1);
  if (lVar6 != 0) {
    uVar2 = *(undefined4 *)(lVar6 + 0x38);
    FUN_0100aa64(param_1,param_2,uVar2,1,"sqlite_stat4");
    if (param_4 == 0) {
      FUN_00ff4408(plVar5,0x76,uVar2,param_2,0);
    }
    else {
      FUN_01014110(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",*puVar1,"sqlite_stat4",param_5,param_4);
    }
  }
  iVar3 = FUN_00ff4408(plVar5,0x37,param_3,uVar7,param_2);
  lVar6 = plVar5[1];
  if (lVar6 != 0) {
    if (*(char *)(*plVar5 + 0x51) == '\0') {
      if (iVar3 < 0) {
        iVar3 = *(int *)((long)plVar5 + 0x3c) + -1;
      }
      lVar4 = lVar6 + (long)iVar3 * 0x18;
      FUN_00fd85b8(*plVar5,(long)*(char *)(lVar4 + 1),*(undefined8 *)(lVar4 + 0x10));
      *(undefined8 *)(lVar4 + 0x10) = 0;
      *(undefined4 *)(lVar4 + 0x10) = 3;
      lVar6 = plVar5[1];
      *(undefined1 *)(lVar4 + 1) = 0xf2;
      if (lVar6 == 0) {
        return;
      }
    }
    *(undefined1 *)(lVar6 + (long)*(int *)((long)plVar5 + 0x3c) * 0x18 + -0x15) = local_64;
  }
  return;
}


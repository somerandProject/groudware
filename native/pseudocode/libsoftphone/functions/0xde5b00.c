// rea decompile_all
// name: FUN_00de5b00
// address: 0xde5b00
// body: available
// range: 0xde5b00-0xde5e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00de5b00(long param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 7;
  local_60 = "Headers";
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_60 = "Via-List";
  local_58 = 8;
  uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_60 = "Via";
  local_58 = 3;
  uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_70 = "Headers";
  local_68 = 7;
  lVar5 = FUN_0081a9b4(*(long *)(param_1 + 0xc0) + 0x10,&local_70);
  local_60 = "Via-List";
  local_58 = 8;
  uVar2 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  local_60 = "Via";
  local_58 = 3;
  uVar2 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar5 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  local_60 = "Params";
  local_58 = 6;
  uVar2 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_80 = "branch";
  local_78 = 6;
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_80);
  local_60 = "Params";
  local_58 = 6;
  uVar2 = FUN_0122bc3c((long *)(lVar5 + 0x10),&local_60,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar7 = *(long *)(*(long *)(lVar5 + 0x10) + (ulong)uVar2 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  local_90 = "branch";
  local_88 = 6;
  lVar7 = FUN_008f6710(lVar7 + 0x20,&local_90);
  puVar8 = *(undefined4 **)(lVar6 + 8);
  puVar9 = *(undefined4 **)(lVar7 + 8);
  iVar3 = puVar8[-1];
  puVar1 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    puVar1 = puVar8;
  }
  puVar8 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    puVar8 = puVar9;
  }
  if ((iVar3 == puVar9[-1]) &&
     ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar8,(long)iVar3), iVar3 == 0)))) {
    local_a0 = &DAT_0029e439;
    local_98 = 4;
    lVar6 = FUN_008f6710(lVar4 + 0x20,&local_a0);
    local_b0 = &DAT_0029e439;
    local_a8 = 4;
    lVar7 = FUN_008f6710(lVar5 + 0x20,&local_b0);
    puVar8 = *(undefined4 **)(lVar6 + 8);
    puVar9 = *(undefined4 **)(lVar7 + 8);
    iVar3 = puVar8[-1];
    puVar1 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      puVar8 = puVar9;
    }
    if ((iVar3 == puVar9[-1]) &&
       ((iVar3 == 0 || (iVar3 = memcmp(puVar1,puVar8,(long)iVar3), iVar3 == 0)))) {
      local_b8 = 4;
      local_c0 = &DAT_00277c5c;
      lVar4 = FUN_008f6710(lVar4 + 0x20,&local_c0);
      local_d0 = &DAT_00277c5c;
      local_c8 = 4;
      lVar5 = FUN_008f6710(lVar5 + 0x20,&local_d0);
      puVar8 = *(undefined4 **)(lVar4 + 8);
      puVar9 = *(undefined4 **)(lVar5 + 8);
      iVar3 = puVar8[-1];
      puVar1 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar1 = puVar8;
      }
      puVar8 = &DAT_002bc31a;
      if (puVar9 != (undefined4 *)0x0) {
        puVar8 = puVar9;
      }
      if (iVar3 == puVar9[-1]) {
        if (iVar3 == 0) {
          return true;
        }
        iVar3 = memcmp(puVar1,puVar8,(long)iVar3);
        return iVar3 == 0;
      }
    }
  }
  return false;
}


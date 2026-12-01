// rea decompile_all
// name: FUN_011123c4
// address: 0x11123c4
// body: available
// range: 0x11123c4-0x11125f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011123c4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  void *pvVar15;
  undefined *local_d0;
  undefined4 local_c8;
  long local_c0;
  int local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  int local_58;
  
  local_68 = 8;
  local_70 = "Replaces";
  lVar9 = FUN_0081a9b4(param_2 + 0x10,&local_70);
  iVar8 = *(int *)(param_4 + 1);
  local_80 = &DAT_00297a6d;
  local_78 = 3;
  iVar7 = FUN_0121e0b8(param_4,&local_80,0);
  if (iVar8 <= iVar7) {
    iVar7 = iVar8;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_4;
  }
  local_88 = 7;
  local_90 = "call-id";
  lVar10 = FUN_008ad5b4(lVar9 + 0x20,&local_90);
  local_60 = puVar2;
  local_58 = iVar7;
  uVar11 = FUN_0121b4a8(&local_60);
  lVar12 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar11;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar15 = (void *)(lVar12 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar15);
    if (iVar8 == 1) {
      operator_delete__(pvVar15);
    }
  }
  local_a0 = &DAT_00297a6d;
  local_98 = 3;
  iVar7 = FUN_0121e14c(param_4,&local_a0,iVar7);
  local_a8 = 6;
  local_b0 = "Params";
  lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_b0);
  iVar8 = *(int *)(param_4 + 1);
  if (iVar7 < iVar8) {
    do {
      puVar2 = &DAT_002bc31a;
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*param_4;
      }
      uVar13 = iVar8 - iVar7;
      local_c0 = (long)puVar2 + (long)iVar7;
      if (uVar13 != 0) {
        uVar14 = 0;
        bVar5 = false;
        do {
          cVar4 = *(char *)(local_c0 + uVar14);
          if (bVar5) {
            if (cVar4 == '\"') {
              bVar6 = *(char *)(local_c0 + uVar14 + -1) != '\\';
            }
            else {
              bVar6 = false;
            }
          }
          else {
            if (cVar4 == ';') {
              uVar13 = (uint)uVar14;
              break;
            }
            bVar6 = cVar4 == '\"';
          }
          bVar5 = (bool)(bVar5 ^ bVar6);
          uVar14 = uVar14 + 1;
        } while (uVar13 != uVar14);
      }
      iVar1 = uVar13 + iVar7;
      if (iVar8 <= (int)(uVar13 + iVar7)) {
        iVar1 = iVar8;
      }
      local_b8 = iVar1 - iVar7;
      FUN_0110ca08(lVar9 + 0x20,&local_c0,0x3d);
      iVar3 = *(int *)(param_4 + 1);
      local_d0 = &DAT_00297a6d;
      local_c8 = 3;
      iVar7 = FUN_0121e14c(param_4,&local_d0,iVar1);
      iVar8 = *(int *)(param_4 + 1);
      if (iVar3 <= iVar7) {
        iVar7 = iVar3;
      }
    } while (iVar7 < iVar8);
  }
  return 1;
}


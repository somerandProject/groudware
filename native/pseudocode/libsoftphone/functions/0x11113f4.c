// rea decompile_all
// name: FUN_011113f4
// address: 0x11113f4
// body: available
// range: 0x11113f4-0x111168b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011113f4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  void *pvVar16;
  undefined *local_e0;
  undefined4 local_d8;
  long local_d0;
  int local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  int local_68;
  long local_48;
  
  local_78 = 0x17;
  local_80 = "Proxy-Authenticate-List";
  lVar10 = FUN_0081a9b4(param_2 + 0x10,&local_80);
  local_68 = 0x12;
  local_70 = "Proxy-Authenticate";
  local_48 = FUN_0121b4a8(&local_70);
                    /* try { // try from 0111145c to 01111467 has its CatchHandler @ 0111168c */
  lVar10 = FUN_0122afdc(lVar10 + 0x10,&local_48);
  if (*(int *)(local_48 + -4) != 0) {
    pvVar16 = (void *)(local_48 + -8);
    iVar8 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar8 == 1) {
      operator_delete__(pvVar16);
    }
  }
  iVar9 = *(int *)(param_4 + 1);
  local_88 = 2;
  local_90 = &DAT_00291d2f;
  iVar8 = FUN_0121e0b8(param_4,&local_90,0);
  if (iVar9 <= iVar8) {
    iVar8 = iVar9;
  }
  pcVar2 = "";
  if ((char *)*param_4 != (char *)0x0) {
    pcVar2 = (char *)*param_4;
  }
  local_98 = 6;
  local_a0 = "method";
  lVar11 = FUN_008ad5b4(lVar10 + 0x20,&local_a0);
  local_70 = pcVar2;
  local_68 = iVar8;
  uVar12 = FUN_0121b4a8(&local_70);
  lVar13 = *(long *)(lVar11 + 8);
  *(undefined8 *)(lVar11 + 8) = uVar12;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar16 = (void *)(lVar13 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar9 == 1) {
      operator_delete__(pvVar16);
    }
  }
  local_b0 = &DAT_00291d2f;
  local_a8 = 2;
  iVar8 = FUN_0121e14c(param_4,&local_b0,iVar8);
  local_b8 = 6;
  local_c0 = "Params";
  lVar10 = FUN_0081a9b4(lVar10 + 0x10,&local_c0);
  iVar9 = *(int *)(param_4 + 1);
  if (iVar8 < iVar9) {
    do {
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*param_4;
      }
      uVar14 = iVar9 - iVar8;
      local_d0 = (long)puVar3 + (long)iVar8;
      if (uVar14 != 0) {
        uVar15 = 0;
        bVar6 = false;
        do {
          cVar5 = *(char *)(local_d0 + uVar15);
          if (bVar6) {
            if (cVar5 == '\"') {
              bVar7 = *(char *)(local_d0 + uVar15 + -1) != '\\';
            }
            else {
              bVar7 = false;
            }
          }
          else {
            if (cVar5 == ',') {
              uVar14 = (uint)uVar15;
              break;
            }
            bVar7 = cVar5 == '\"';
          }
          bVar6 = (bool)(bVar6 ^ bVar7);
          uVar15 = uVar15 + 1;
        } while (uVar14 != uVar15);
      }
      iVar1 = uVar14 + iVar8;
      if (iVar9 <= (int)(uVar14 + iVar8)) {
        iVar1 = iVar9;
      }
      local_c8 = iVar1 - iVar8;
      FUN_0110ca08(lVar10 + 0x20,&local_d0,0x3d);
      iVar4 = *(int *)(param_4 + 1);
      local_e0 = &DAT_002b24a0;
      local_d8 = 3;
      iVar8 = FUN_0121e14c(param_4,&local_e0,iVar1);
      iVar9 = *(int *)(param_4 + 1);
      if (iVar4 <= iVar8) {
        iVar8 = iVar4;
      }
    } while (iVar8 < iVar9);
  }
  return 1;
}


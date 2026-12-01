// rea decompile_all
// name: FUN_0099ab28
// address: 0x99ab28
// body: available
// range: 0x99ab28-0x99add3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0099ab28(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 *local_90;
  int local_88;
  undefined4 *local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  int local_58;
  undefined4 *local_50;
  int local_48;
  undefined4 *local_40;
  int local_38;
  undefined4 *local_30;
  int local_28;
  
  uVar10 = *(uint *)(param_2 + 1);
  if (uVar10 == 0) {
    return false;
  }
  if ((int)uVar10 < 2) {
    pbVar12 = (byte *)*param_2;
    bVar6 = *pbVar12;
    if (bVar6 != 0x2a) goto LAB_0099ac10;
  }
  else {
    pbVar12 = (byte *)*param_2;
    bVar6 = *pbVar12;
    if (bVar6 != 0x2a) {
LAB_0099ac10:
      if (pbVar12[(long)(int)uVar10 - 1] == 0x2a) {
        FUN_0121c350(&local_30,param_2,0);
        puVar2 = &DAT_002bc31a;
        if (local_30 != (undefined4 *)0x0) {
          puVar2 = local_30;
        }
        if ((param_3 & 1) == 0) {
          local_88 = local_28;
          local_90 = puVar2;
          iVar9 = FUN_0121d6f4(param_1,&local_90,0);
        }
        else {
          local_78 = local_28;
          local_80 = puVar2;
          iVar9 = FUN_0121d8d4(param_1,&local_80,0);
        }
        bVar8 = iVar9 == 0;
        goto LAB_0099ad50;
      }
      uVar5 = *(uint *)(param_1 + 1);
      pbVar11 = (byte *)&DAT_002bc31a;
      if ((byte *)*param_1 != (byte *)0x0) {
        pbVar11 = (byte *)*param_1;
      }
      if ((param_3 & 1) == 0) {
        if (uVar5 != uVar10) {
          return false;
        }
        uVar10 = memcmp(pbVar11,pbVar12,(long)(int)uVar10);
        goto LAB_0099ad94;
      }
      uVar14 = uVar10;
      if ((int)uVar5 <= (int)uVar10) {
        uVar14 = uVar5;
      }
      uVar13 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_0099ad80:
        pbVar12 = &DAT_002cdcd4;
        if ((int)uVar10 <= (int)uVar5) {
          pbVar12 = &DAT_002cdcd5;
        }
        pbVar11 = &DAT_002cdcd3;
        if (uVar5 != uVar10) {
          pbVar11 = pbVar12;
        }
        bVar6 = *pbVar11;
      }
      else {
        while( true ) {
          uVar13 = uVar13 - 1;
          pbVar12 = pbVar12 + 1;
          bVar7 = *pbVar11;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar1 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar1 = (uint)bVar6;
          }
          pbVar3 = &DAT_002cdcd4;
          if (uVar1 <= uVar14) {
            pbVar3 = &DAT_002cdcd5;
          }
          pbVar4 = &DAT_002cdcd3;
          if (uVar14 != uVar1) {
            pbVar4 = pbVar3;
          }
          bVar6 = *pbVar4;
          if (bVar6 != 0 || uVar13 == 0) break;
          bVar6 = *pbVar12;
          pbVar11 = pbVar11 + 1;
        }
        if (bVar6 == 0) goto LAB_0099ad80;
      }
      uVar10 = (uint)bVar6;
LAB_0099ad94:
      return uVar10 == 0;
    }
    if (pbVar12[uVar10 - 1] == 0x2a) {
      FUN_0121c350(&local_30,param_2,1,uVar10 - 2);
      puVar2 = &DAT_002bc31a;
      if (local_30 != (undefined4 *)0x0) {
        puVar2 = local_30;
      }
      if ((param_3 & 1) == 0) {
        local_48 = local_28;
        local_50 = puVar2;
        iVar9 = FUN_0121d6f4(param_1,&local_50,0);
      }
      else {
        local_38 = local_28;
        local_40 = puVar2;
        iVar9 = FUN_0121d8d4(param_1,&local_40,0);
      }
      bVar8 = iVar9 != 0x7fffffff;
      goto LAB_0099ad50;
    }
  }
  FUN_0121c350(&local_30,param_2,1,0x7fffffff);
  puVar2 = &DAT_002bc31a;
  if (local_30 != (undefined4 *)0x0) {
    puVar2 = local_30;
  }
  if ((param_3 & 1) == 0) {
    local_68 = local_28;
    local_70 = puVar2;
    iVar9 = FUN_0121def0(param_1,&local_70,0x7fffffff);
  }
  else {
    local_58 = local_28;
    local_60 = puVar2;
    iVar9 = FUN_0121dff4(param_1,&local_60,0x7fffffff);
  }
  bVar8 = iVar9 == *(int *)(param_1 + 1) - local_28;
LAB_0099ad50:
  FUN_0121c4d4(&local_30);
  return bVar8;
}


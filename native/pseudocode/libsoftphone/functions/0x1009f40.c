// rea decompile_all
// name: FUN_01009f40
// address: 0x1009f40
// body: available
// range: 0x1009f40-0x100a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01009f40(long *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  char *pcVar4;
  byte bVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  
  FUN_00ff8340();
  puVar12 = (undefined8 *)param_1[0x44];
  if (puVar12 == (undefined8 *)0x0) {
    return;
  }
  lVar13 = *param_1;
  if (puVar12[0xd] == 0) {
    uVar14 = 0xfff0bdc0;
  }
  else {
    uVar14 = (ulong)*(uint *)(lVar13 + 0x28);
    if ((int)*(uint *)(lVar13 + 0x28) < 1) {
      uVar14 = 0;
    }
    else {
      uVar7 = 0;
      plVar8 = (long *)(*(long *)(lVar13 + 0x20) + 0x18);
      do {
        if (*plVar8 == puVar12[0xd]) {
          uVar14 = uVar7 & 0xffffffff;
          break;
        }
        uVar7 = uVar7 + 1;
        plVar8 = plVar8 + 4;
      } while (uVar14 != uVar7);
    }
  }
  *(undefined4 *)((long)puVar12 + 0x4c) = 0;
  *(byte *)((long)puVar12 + 0x46) = *(byte *)((long)puVar12 + 0x46) | 0x10;
  if (param_4 == (int *)0x0) {
    pbVar2 = (byte *)0x0;
  }
  else {
    pbVar2 = (byte *)FUN_00ff4524(lVar13,*(undefined8 *)param_4,param_4[2]);
    if (pbVar2 != (byte *)0x0) {
      bVar5 = *pbVar2;
      if (bVar5 < 0x5b) {
        if ((bVar5 != 0x22) && (bVar5 != 0x27)) goto LAB_0100a080;
      }
      else if (bVar5 == 0x5b) {
        bVar5 = 0x5d;
      }
      else if (bVar5 != 0x60) goto LAB_0100a080;
      uVar7 = 0;
      uVar9 = 1;
      while( true ) {
        bVar10 = pbVar2[(int)uVar9];
        if ((pbVar2[(int)uVar9] == bVar5) &&
           (uVar9 = (long)(int)uVar9 + 1, bVar10 = bVar5, pbVar2[uVar9] != bVar5)) break;
        pbVar2[uVar7] = bVar10;
        uVar7 = uVar7 + 1;
        uVar9 = (ulong)((int)uVar9 + 1);
      }
      pbVar2[uVar7 & 0xffffffff] = 0;
    }
  }
LAB_0100a080:
  FUN_010399d4(lVar13,puVar12,pbVar2);
  FUN_010399d4(lVar13,puVar12,0);
  uVar3 = FUN_00fb9830(lVar13,*puVar12);
  FUN_010399d4(lVar13,puVar12,uVar3);
  puVar6 = (undefined8 *)puVar12[10];
  *(int *)(param_1 + 0x48) = (*param_4 + param_4[2]) - (int)param_1[0x47];
  if ((((puVar6 != (undefined8 *)0x0) && (lVar13 = *param_1, *(char *)(lVar13 + 0xa1) == '\0')) &&
      (*(char *)((long)param_1 + 499) == '\0')) && (*(code **)(lVar13 + 0x180) != (code *)0x0)) {
    uVar1 = (**(code **)(lVar13 + 0x180))
                      (*(undefined8 *)(lVar13 + 0x188),0x1d,*puVar12,*puVar6,
                       *(undefined8 *)
                        (*(long *)(lVar13 + 0x20) +
                        (-(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5)),param_1[0x46]);
    if (uVar1 == 1) {
      uVar11 = 0x17;
      pcVar4 = "not authorized";
    }
    else {
      if ((uVar1 & 0xfffffffd) == 0) {
        return;
      }
      uVar11 = 1;
      pcVar4 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar4);
    *(undefined4 *)(param_1 + 3) = uVar11;
  }
  return;
}


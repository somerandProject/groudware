// rea decompile_all
// name: FUN_0100a1c0
// address: 0x100a1c0
// body: available
// range: 0x100a1c0-0x100a3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0100a1c0(undefined8 *param_1,int *param_2,undefined8 *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  byte *pbVar9;
  undefined8 uVar10;
  long lVar11;
  
  uVar10 = *param_1;
  if ((param_3 == (undefined8 *)0x0) ||
     (pbVar1 = (byte *)FUN_00ff4524(uVar10,*param_3,*(undefined4 *)(param_3 + 1)),
     pbVar1 == (byte *)0x0)) {
    pbVar1 = (byte *)0x0;
    if (param_2 != (int *)0x0) {
      iVar4 = *param_2;
      goto LAB_0100a334;
    }
  }
  else {
    bVar3 = *pbVar1;
    if (bVar3 < 0x5b) {
      if ((bVar3 == 0x22) || (bVar3 == 0x27)) goto LAB_0100a250;
    }
    else {
      if (bVar3 != 0x60) {
        if (bVar3 != 0x5b) goto LAB_0100a290;
        bVar3 = 0x5d;
      }
LAB_0100a250:
      uVar7 = 0;
      uVar6 = 1;
      while( true ) {
        bVar8 = pbVar1[(int)uVar6];
        if ((pbVar1[(int)uVar6] == bVar3) &&
           (uVar6 = (long)(int)uVar6 + 1, bVar8 = bVar3, pbVar1[uVar6] != bVar3)) break;
        pbVar1[uVar7] = bVar8;
        uVar7 = uVar7 + 1;
        uVar6 = (ulong)((int)uVar6 + 1);
      }
      pbVar1[uVar7 & 0xffffffff] = 0;
    }
LAB_0100a290:
    if (param_2 != (int *)0x0) {
      iVar4 = *param_2;
      if (0 < iVar4) {
        lVar11 = 0;
        do {
          pbVar5 = *(byte **)(param_2 + lVar11 * 8 + 4);
          if (pbVar5 != (byte *)0x0) {
            uVar7 = (ulong)*pbVar1;
            if (*pbVar1 != 0) {
              pbVar9 = pbVar1;
              do {
                pbVar9 = pbVar9 + 1;
                if ((&DAT_002fed8a)[uVar7] != (&DAT_002fed8a)[*pbVar5]) break;
                uVar7 = (ulong)*pbVar9;
                pbVar5 = pbVar5 + 1;
              } while (*pbVar9 != 0);
            }
            if ((&DAT_002fed8a)[uVar7] == (&DAT_002fed8a)[*pbVar5]) {
              FUN_00fbc9d8(param_1,"duplicate WITH table name: %s",pbVar1);
              iVar4 = *param_2;
            }
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < iVar4);
      }
LAB_0100a334:
      piVar2 = (int *)FUN_00fc76fc(uVar10,param_2,(long)(iVar4 * 0x20 + 0x30));
      goto joined_r0x0100a37c;
    }
  }
  piVar2 = (int *)FUN_00fb9b4c(uVar10,0x30);
joined_r0x0100a37c:
  if (piVar2 == (int *)0x0) {
    FUN_00ff16ac(uVar10,param_4);
    FUN_00ff1740(uVar10,param_5,1);
    FUN_00faf0e0(uVar10,pbVar1);
  }
  else {
    iVar4 = *piVar2;
    *(byte **)(piVar2 + (long)iVar4 * 8 + 4) = pbVar1;
    *(undefined8 *)(piVar2 + (long)iVar4 * 8 + 6) = param_4;
    *(undefined8 *)(piVar2 + (long)iVar4 * 8 + 8) = param_5;
    (piVar2 + (long)iVar4 * 8 + 10)[0] = 0;
    (piVar2 + (long)iVar4 * 8 + 10)[1] = 0;
    *piVar2 = iVar4 + 1;
    param_2 = piVar2;
  }
  return param_2;
}


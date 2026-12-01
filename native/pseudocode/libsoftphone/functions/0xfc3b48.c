// rea decompile_all
// name: FUN_00fc3b48
// address: 0xfc3b48
// body: available
// range: 0xfc3b48-0xfc3d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc3b48(long param_1,byte *param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0xffffffff;
  }
  if (3 < param_3) {
    return 0x15;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    uVar5 = 10;
LAB_00fc3bf4:
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    uVar3 = FUN_00fc3d70(param_1,uVar5,param_3,param_4,param_5);
    lVar9 = *(long *)(param_1 + 0x140);
    *(uint *)(param_1 + 0x44) = uVar3;
    if (lVar9 != 0) {
      if ((*(ushort *)(lVar9 + 8) & 0x2460) == 0) {
        *(undefined2 *)(lVar9 + 8) = 1;
      }
      else {
        FUN_00fdb73c();
      }
    }
LAB_00fc3d14:
    if ((uVar3 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
      FUN_00fd8828(param_1);
      uVar3 = 7;
      lVar9 = *(long *)(param_1 + 0x18);
      goto joined_r0x00fc3d68;
    }
    uVar3 = *(uint *)(param_1 + 0x48) & uVar3;
  }
  else {
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 1;
      lVar2 = lVar9 + 1;
      lVar9 = lVar1;
    } while (param_2[lVar2] != 0);
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar3 = 1;
      FUN_00fb4388(param_1,1,"unknown database: %s",param_2);
      goto LAB_00fc3d14;
    }
    uVar5 = (ulong)(*(int *)(param_1 + 0x28) - 1);
    puVar6 = (undefined8 *)(*(long *)(param_1 + 0x20) + uVar5 * 0x20);
    do {
      pbVar7 = (byte *)*puVar6;
      iVar4 = (int)uVar5;
      if (pbVar7 != (byte *)0x0) {
        lVar9 = 0;
        do {
          pbVar8 = pbVar7 + lVar9;
          lVar9 = lVar9 + 1;
        } while (*pbVar8 != 0);
        if ((((int)lVar9 - 1U ^ (uint)lVar1) & 0x3fffffff) == 0) {
          uVar10 = (ulong)*pbVar7;
          pbVar8 = param_2;
          if (*pbVar7 != 0) {
            do {
              pbVar7 = pbVar7 + 1;
              if ((&DAT_002fed8a)[uVar10] != (&DAT_002fed8a)[*pbVar8]) break;
              uVar10 = (ulong)*pbVar7;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar7 != 0);
          }
          if ((&DAT_002fed8a)[uVar10] == (&DAT_002fed8a)[*pbVar8]) {
            if (-1 < iVar4) goto LAB_00fc3bf4;
            break;
          }
        }
      }
      puVar6 = puVar6 + -4;
      uVar5 = (ulong)(iVar4 - 1);
    } while (0 < iVar4);
    uVar3 = 1;
    FUN_00fb4388(param_1,1,"unknown database: %s",param_2);
    if (param_1 != 0) goto LAB_00fc3d14;
  }
  lVar9 = *(long *)(param_1 + 0x18);
joined_r0x00fc3d68:
  if (lVar9 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar3;
}


// rea decompile_all
// name: FUN_010480b8
// address: 0x10480b8
// body: available
// range: 0x10480b8-0x104842b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010480b8(long param_1,long *param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  long lVar11;
  
  lVar11 = *param_2;
  if (lVar11 == 0) {
    uVar6 = 0xffffffff;
LAB_01048168:
    *param_2 = 0;
    uVar2 = FUN_01047dcc(param_1,lVar11,uVar6,param_3 + 1);
    uVar3 = FUN_01044850(param_1,lVar11);
    if ((uVar2 == 0) && (uVar2 = uVar3, uVar3 == 0)) {
      plVar10 = *(long **)(param_1 + 0x70);
      lVar11 = param_2[1];
      iVar4 = FUN_00fbb07c(plVar10,1);
      if (iVar4 == 0) {
        plVar5 = (long *)plVar10[0xd];
        if ((*(ushort *)(plVar5 + 1) & 0x2460) == 0) {
          *plVar5 = lVar11;
          *(undefined2 *)(plVar5 + 1) = 4;
        }
        else {
          FUN_00fdcfdc(plVar5,lVar11);
        }
        if (*(long *)(*plVar10 + 0x18) != 0) {
          (*DAT_0141bc70)();
        }
      }
      FUN_00fb8884(*(undefined8 *)(param_1 + 0x70));
      plVar10 = *(long **)(param_1 + 0x70);
      if (plVar10 != (long *)0x0) {
        if (*(long *)(*plVar10 + 0x18) != 0) {
          (*DAT_0141bc60)();
        }
        uVar2 = FUN_00fb7710(plVar10);
        lVar11 = *plVar10;
        *(undefined4 *)((long)plVar10 + 0x44) = 0xbdf20da3;
        *(undefined4 *)(plVar10 + 0x12) = 0;
        *(undefined2 *)((long)plVar10 + 0x8a) = 0xff02;
        *(undefined4 *)((long)plVar10 + 0x7c) = 1;
        plVar10[0x10] = 0xffffffff;
        *(undefined4 *)((long)plVar10 + 0x9c) = 0;
        plVar10[0x19] = 0;
        if ((uVar2 == 0xc0a) || (*(char *)(lVar11 + 0x51) != '\0')) {
          FUN_00fd8828();
          lVar11 = *plVar10;
          uVar2 = 7;
        }
        else {
          uVar2 = *(uint *)(lVar11 + 0x48) & uVar2;
        }
        if (*(long *)(lVar11 + 0x18) != 0) {
          (*DAT_0141bc70)();
        }
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      plVar10 = *(long **)(param_1 + 0xa0);
      lVar11 = param_2[1];
      iVar4 = FUN_00fbb07c(plVar10,1);
      if (iVar4 == 0) {
        plVar5 = (long *)plVar10[0xd];
        if ((*(ushort *)(plVar5 + 1) & 0x2460) == 0) {
          *plVar5 = lVar11;
          *(undefined2 *)(plVar5 + 1) = 4;
        }
        else {
          FUN_00fdcfdc(plVar5,lVar11);
        }
        if (*(long *)(*plVar10 + 0x18) != 0) {
          (*DAT_0141bc70)();
        }
      }
      FUN_00fb8884(*(undefined8 *)(param_1 + 0xa0));
      plVar10 = *(long **)(param_1 + 0xa0);
      if (plVar10 != (long *)0x0) {
        if (*(long *)(*plVar10 + 0x18) != 0) {
          (*DAT_0141bc60)();
        }
        uVar2 = FUN_00fb7710(plVar10);
        lVar11 = *plVar10;
        *(undefined4 *)((long)plVar10 + 0x44) = 0xbdf20da3;
        *(undefined4 *)(plVar10 + 0x12) = 0;
        *(undefined2 *)((long)plVar10 + 0x8a) = 0xff02;
        *(undefined4 *)((long)plVar10 + 0x7c) = 1;
        plVar10[0x10] = 0xffffffff;
        *(undefined4 *)((long)plVar10 + 0x9c) = 0;
        plVar10[0x19] = 0;
        if ((uVar2 == 0xc0a) || (*(char *)(lVar11 + 0x51) != '\0')) {
          FUN_00fd8828();
          lVar11 = *plVar10;
          uVar2 = 7;
        }
        else {
          uVar2 = *(uint *)(lVar11 + 0x48) & uVar2;
        }
        if (*(long *)(lVar11 + 0x18) != 0) {
          (*DAT_0141bc70)();
        }
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      if (param_2[1] != 0) {
        plVar10 = (long *)(param_1 + (param_2[1] % 0x61) * 8 + 0xa8);
        do {
          plVar5 = plVar10;
          plVar7 = (long *)*plVar5;
          plVar10 = plVar7 + 4;
        } while (plVar7 != param_2);
        *plVar5 = param_2[4];
      }
      lVar11 = param_2[2];
      uVar2 = 0;
      lVar8 = *(long *)(param_1 + 0x50);
      *(long **)(param_1 + 0x50) = param_2;
      param_2[1] = (long)param_3;
      param_2[4] = lVar8;
      *(int *)(param_2 + 2) = (int)lVar11 + 1;
    }
  }
  else {
    uVar6 = (ulong)*(ushort *)(*(long *)(lVar11 + 0x18) + 2);
    uVar1 = (uVar6 & 0xff00) << 0x28 | uVar6 << 0x38;
    if ((short)(uVar1 >> 0x30) != 0) {
      uVar6 = 0;
      pbVar9 = (byte *)(*(long *)(lVar11 + 0x18) + 5);
      do {
        if (((ulong)pbVar9[-1] << 0x38 | (ulong)*pbVar9 << 0x30 | (ulong)pbVar9[1] << 0x28 |
             (ulong)pbVar9[2] << 0x20 | (ulong)pbVar9[3] << 0x18 | (ulong)pbVar9[4] << 0x10 |
            (ulong)pbVar9[5] << 8) + (ulong)pbVar9[6] == param_2[1]) goto LAB_01048168;
        uVar6 = uVar6 + 1;
        pbVar9 = pbVar9 + *(byte *)(param_1 + 0x26);
      } while (uVar1 >> 0x30 != uVar6);
    }
    uVar2 = 0x10b;
  }
  return uVar2;
}


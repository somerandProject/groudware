// rea decompile_all
// name: FUN_00f7f9dc
// address: 0xf7f9dc
// body: available
// range: 0xf7f9dc-0xf7fe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f7f9dc(long *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  
  uVar12 = 0;
  do {
    if (*(uint *)((long)param_1 + 0xa4) < 0x106) {
      FUN_00f80494(param_1);
      uVar6 = *(uint *)((long)param_1 + 0xa4);
      if ((param_2 == 0) && (uVar6 < 0x106)) {
        return 0;
      }
      if (uVar6 == 0) {
        uVar10 = param_1[0x11];
        if ((long)uVar10 < 0) {
          lVar13 = 0;
        }
        else {
          lVar13 = param_1[10] + (uVar10 & 0xffffffff);
        }
        FUN_00f83ea8(param_1,lVar13,*(uint *)((long)param_1 + 0x9c) - uVar10,param_2 == 4);
        lVar13 = *param_1;
        param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
        uVar6 = *(uint *)(*(long *)(lVar13 + 0x38) + 0x28);
        uVar12 = *(uint *)(lVar13 + 0x20);
        if (uVar6 <= *(uint *)(lVar13 + 0x20)) {
          uVar12 = uVar6;
        }
        if (uVar12 != 0) {
          uVar10 = (ulong)uVar12;
          memcpy(*(void **)(lVar13 + 0x18),*(void **)(*(long *)(lVar13 + 0x38) + 0x20),uVar10);
          lVar8 = *(long *)(lVar13 + 0x38);
          *(ulong *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + uVar10;
          *(ulong *)(lVar8 + 0x20) = *(long *)(lVar8 + 0x20) + uVar10;
          *(ulong *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x28) + uVar10;
          *(uint *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) - uVar12;
          iVar7 = *(int *)(lVar8 + 0x28) - uVar12;
          *(int *)(lVar8 + 0x28) = iVar7;
          if (iVar7 == 0) {
            *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar8 + 0x10);
          }
        }
        if (*(int *)(*param_1 + 0x20) == 0) {
          return (uint)(param_2 == 4) << 1;
        }
        iVar7 = 3;
        if (param_2 != 4) {
          iVar7 = 1;
        }
        return iVar7;
      }
      if (2 < uVar6) goto LAB_00f7fa50;
    }
    else {
LAB_00f7fa50:
      uVar6 = *(uint *)((long)param_1 + 0x9c);
      lVar13 = param_1[0xd];
      uVar12 = ((int)param_1[0xe] << (ulong)(*(uint *)(param_1 + 0x10) & 0x1f) ^
               (uint)*(byte *)(param_1[10] + (ulong)(uVar6 + 2))) & *(uint *)((long)param_1 + 0x7c);
      *(uint *)(param_1 + 0xe) = uVar12;
      lVar8 = (ulong)uVar12 * 2;
      uVar4 = *(ushort *)(lVar13 + lVar8);
      uVar12 = (uint)uVar4;
      *(ushort *)(param_1[0xc] + (ulong)(*(uint *)((long)param_1 + 0x4c) & uVar6) * 2) = uVar4;
      *(short *)(lVar13 + lVar8) = (short)uVar6;
    }
    if ((uVar12 == 0) ||
       (uVar6 = *(int *)((long)param_1 + 0x9c) - uVar12,
       *(int *)((long)param_1 + 0x44) - 0x106U < uVar6)) {
LAB_00f7fab0:
      uVar6 = *(uint *)(param_1 + 0x12);
      if (2 < uVar6) goto LAB_00f7fabc;
LAB_00f7fd14:
      uVar6 = *(uint *)((long)param_1 + 0x16fc);
      bVar3 = *(byte *)(param_1[10] + (ulong)*(uint *)((long)param_1 + 0x9c));
      *(undefined2 *)(param_1[0x2e0] + (ulong)uVar6 * 2) = 0;
      *(uint *)((long)param_1 + 0x16fc) = uVar6 + 1;
      *(byte *)(param_1[0x2de] + (ulong)uVar6) = bVar3;
      *(short *)((long)param_1 + (ulong)bVar3 * 4 + 0xc4) =
           *(short *)((long)param_1 + (ulong)bVar3 * 4 + 0xc4) + 1;
      bVar5 = *(int *)((long)param_1 + 0x16fc) == (int)param_1[0x2df] + -1;
      uVar6 = *(int *)((long)param_1 + 0x9c) + 1;
      *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + -1;
LAB_00f7fd74:
      *(uint *)((long)param_1 + 0x9c) = uVar6;
    }
    else {
      if ((*(uint *)(param_1 + 0x17) & 0xfffffffe) == 2) {
        if ((uVar6 != 1) || (*(uint *)(param_1 + 0x17) != 3)) goto LAB_00f7fab0;
        uVar6 = FUN_00f80974(param_1,uVar12);
      }
      else {
        uVar6 = FUN_00f8074c(param_1,uVar12);
      }
      *(uint *)(param_1 + 0x12) = uVar6;
      if (uVar6 < 3) goto LAB_00f7fd14;
LAB_00f7fabc:
      uVar1 = *(uint *)((long)param_1 + 0x16fc);
      bVar3 = (&DAT_002fb9dc)[(ulong)(uVar6 - 3) & 0xff];
      iVar7 = *(int *)((long)param_1 + 0x9c) - (int)param_1[0x14];
      *(short *)(param_1[0x2e0] + (ulong)uVar1 * 2) = (short)iVar7;
      uVar9 = iVar7 - 1;
      *(uint *)((long)param_1 + 0x16fc) = uVar1 + 1;
      uVar10 = (ulong)bVar3 << 2 | 0x400;
      if (0xff < (uVar9 & 0xffff)) {
        uVar9 = (uVar9 >> 7 & 0x1ff) + 0x100;
      }
      *(char *)(param_1[0x2de] + (ulong)uVar1) = (char)(uVar6 - 3);
      bVar3 = (&DAT_002fb7dc)[(ulong)uVar9 & 0xffff];
      *(short *)((long)param_1 + uVar10 + 200) = *(short *)((long)param_1 + uVar10 + 200) + 1;
      *(short *)((long)param_1 + (ulong)bVar3 * 4 + 0x9b8) =
           *(short *)((long)param_1 + (ulong)bVar3 * 4 + 0x9b8) + 1;
      uVar6 = *(uint *)(param_1 + 0x12);
      uVar9 = *(int *)((long)param_1 + 0xa4) - uVar6;
      bVar5 = *(int *)((long)param_1 + 0x16fc) == (int)param_1[0x2df] + -1;
      *(uint *)((long)param_1 + 0xa4) = uVar9;
      if ((2 < uVar9) && (uVar6 <= *(uint *)(param_1 + 0x16))) {
        uVar10 = (ulong)*(uint *)(param_1 + 0xe);
        uVar9 = *(uint *)((long)param_1 + 0x7c);
        uVar1 = *(uint *)(param_1 + 0x10);
        lVar11 = param_1[10];
        lVar13 = param_1[0xc];
        lVar8 = param_1[0xd];
        uVar2 = *(uint *)((long)param_1 + 0x4c);
        *(uint *)(param_1 + 0x12) = uVar6 - 1;
        iVar7 = uVar6 - 2;
        uVar6 = *(int *)((long)param_1 + 0x9c) + 1;
        do {
          *(uint *)((long)param_1 + 0x9c) = uVar6;
          uVar12 = ((int)uVar10 << (ulong)(uVar1 & 0x1f) ^
                   (uint)*(byte *)(lVar11 + (ulong)(uVar6 + 2))) & uVar9;
          uVar10 = (ulong)uVar12;
          *(uint *)(param_1 + 0xe) = uVar12;
          uVar4 = *(ushort *)(lVar8 + uVar10 * 2);
          uVar12 = (uint)uVar4;
          *(ushort *)(lVar13 + (ulong)(uVar2 & uVar6) * 2) = uVar4;
          *(short *)(lVar8 + uVar10 * 2) = (short)uVar6;
          *(int *)(param_1 + 0x12) = iVar7;
          iVar7 = iVar7 + -1;
          uVar6 = uVar6 + 1;
        } while (iVar7 != -1);
        goto LAB_00f7fd74;
      }
      *(undefined4 *)(param_1 + 0x12) = 0;
      uVar6 = *(int *)((long)param_1 + 0x9c) + uVar6;
      *(uint *)((long)param_1 + 0x9c) = uVar6;
      uVar9 = (uint)*(byte *)(param_1[10] + (ulong)uVar6);
      *(uint *)(param_1 + 0xe) = uVar9;
      *(uint *)(param_1 + 0xe) =
           (uVar9 << (ulong)(*(uint *)(param_1 + 0x10) & 0x1f) ^
           (uint)*(byte *)(param_1[10] + (ulong)(uVar6 + 1))) & *(uint *)((long)param_1 + 0x7c);
    }
    if (bVar5) {
      uVar10 = param_1[0x11];
      if ((long)uVar10 < 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = param_1[10] + (uVar10 & 0xffffffff);
      }
      FUN_00f83ea8(param_1,lVar13,uVar6 - uVar10,0);
      lVar13 = *param_1;
      param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
      uVar9 = *(uint *)(*(long *)(lVar13 + 0x38) + 0x28);
      uVar6 = *(uint *)(lVar13 + 0x20);
      if (uVar9 <= *(uint *)(lVar13 + 0x20)) {
        uVar6 = uVar9;
      }
      if (uVar6 != 0) {
        uVar10 = (ulong)uVar6;
        memcpy(*(void **)(lVar13 + 0x18),*(void **)(*(long *)(lVar13 + 0x38) + 0x20),uVar10);
        lVar8 = *(long *)(lVar13 + 0x38);
        *(ulong *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + uVar10;
        *(ulong *)(lVar8 + 0x20) = *(long *)(lVar8 + 0x20) + uVar10;
        *(ulong *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x28) + uVar10;
        *(uint *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) - uVar6;
        iVar7 = *(int *)(lVar8 + 0x28) - uVar6;
        *(int *)(lVar8 + 0x28) = iVar7;
        if (iVar7 == 0) {
          *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar8 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x20) == 0) {
        return 0;
      }
    }
  } while( true );
}


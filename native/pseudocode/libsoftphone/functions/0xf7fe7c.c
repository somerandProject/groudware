// rea decompile_all
// name: FUN_00f7fe7c
// address: 0xf7fe7c
// body: available
// range: 0xf7fe7c-0xf80493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f7fe7c(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  
  uVar14 = 0;
LAB_00f7fee4:
  do {
    if (*(uint *)((long)param_1 + 0xa4) < 0x106) {
      FUN_00f80494(param_1);
      uVar11 = *(uint *)((long)param_1 + 0xa4);
      if ((param_2 == 0) && (uVar11 < 0x106)) {
        return 0;
      }
      if (uVar11 == 0) {
        if ((int)param_1[0x13] != 0) {
          uVar14 = *(uint *)((long)param_1 + 0x16fc);
          bVar5 = *(byte *)(param_1[10] + (ulong)(*(int *)((long)param_1 + 0x9c) - 1));
          *(undefined2 *)(param_1[0x2e0] + (ulong)uVar14 * 2) = 0;
          *(uint *)((long)param_1 + 0x16fc) = uVar14 + 1;
          *(byte *)(param_1[0x2de] + (ulong)uVar14) = bVar5;
          *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0xc4) =
               *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0xc4) + 1;
          *(undefined4 *)(param_1 + 0x13) = 0;
        }
        uVar10 = param_1[0x11];
        if ((long)uVar10 < 0) {
          lVar15 = 0;
        }
        else {
          lVar15 = param_1[10] + (uVar10 & 0xffffffff);
        }
        FUN_00f83ea8(param_1,lVar15,*(uint *)((long)param_1 + 0x9c) - uVar10,param_2 == 4);
        lVar15 = *param_1;
        param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
        uVar11 = *(uint *)(*(long *)(lVar15 + 0x38) + 0x28);
        uVar14 = *(uint *)(lVar15 + 0x20);
        if (uVar11 <= *(uint *)(lVar15 + 0x20)) {
          uVar14 = uVar11;
        }
        if (uVar14 != 0) {
          uVar10 = (ulong)uVar14;
          memcpy(*(void **)(lVar15 + 0x18),*(void **)(*(long *)(lVar15 + 0x38) + 0x20),uVar10);
          lVar9 = *(long *)(lVar15 + 0x38);
          *(ulong *)(lVar15 + 0x18) = *(long *)(lVar15 + 0x18) + uVar10;
          *(ulong *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + uVar10;
          *(ulong *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + uVar10;
          *(uint *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) - uVar14;
          iVar8 = *(int *)(lVar9 + 0x28) - uVar14;
          *(int *)(lVar9 + 0x28) = iVar8;
          if (iVar8 == 0) {
            *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar9 + 0x10);
          }
        }
        if (*(int *)(*param_1 + 0x20) == 0) {
          return (uint)(param_2 == 4) << 1;
        }
        iVar8 = 3;
        if (param_2 != 4) {
          iVar8 = 1;
        }
        return iVar8;
      }
      if (2 < uVar11) goto LAB_00f7ff14;
    }
    else {
LAB_00f7ff14:
      uVar11 = *(uint *)((long)param_1 + 0x9c);
      lVar15 = param_1[0xd];
      uVar14 = ((int)param_1[0xe] << (ulong)(*(uint *)(param_1 + 0x10) & 0x1f) ^
               (uint)*(byte *)(param_1[10] + (ulong)(uVar11 + 2))) & *(uint *)((long)param_1 + 0x7c)
      ;
      *(uint *)(param_1 + 0xe) = uVar14;
      lVar9 = (ulong)uVar14 * 2;
      uVar6 = *(ushort *)(lVar15 + lVar9);
      uVar14 = (uint)uVar6;
      *(ushort *)(param_1[0xc] + (ulong)(*(uint *)((long)param_1 + 0x4c) & uVar11) * 2) = uVar6;
      *(short *)(lVar15 + lVar9) = (short)uVar11;
    }
    uVar11 = *(uint *)(param_1 + 0x12);
    uVar7 = 2;
    *(uint *)(param_1 + 0x15) = uVar11;
    *(undefined4 *)(param_1 + 0x12) = 2;
    *(int *)((long)param_1 + 0x94) = (int)param_1[0x14];
    if (uVar14 != 0) {
      if ((uVar11 < *(uint *)(param_1 + 0x16)) &&
         (uVar11 = *(int *)((long)param_1 + 0x9c) - uVar14,
         uVar11 <= *(int *)((long)param_1 + 0x44) - 0x106U)) {
        if ((*(uint *)(param_1 + 0x17) & 0xfffffffe) == 2) {
          uVar7 = 2;
          if ((uVar11 == 1) && (*(uint *)(param_1 + 0x17) == 3)) {
            uVar7 = FUN_00f80974(param_1,uVar14);
            goto LAB_00f80268;
          }
        }
        else {
          uVar7 = FUN_00f8074c(param_1,uVar14);
LAB_00f80268:
          *(uint *)(param_1 + 0x12) = uVar7;
          if (5 < uVar7) goto LAB_00f7ff98;
        }
        if ((int)param_1[0x17] == 1) {
LAB_00f80280:
          uVar7 = 2;
          *(undefined4 *)(param_1 + 0x12) = 2;
        }
        else if (uVar7 == 3) {
          if (0x1000 < (uint)(*(int *)((long)param_1 + 0x9c) - (int)param_1[0x14]))
          goto LAB_00f80280;
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 2;
      }
LAB_00f7ff98:
      uVar11 = *(uint *)(param_1 + 0x15);
    }
    if ((uVar11 < 3) || (uVar11 < uVar7)) {
      if ((int)param_1[0x13] == 0) {
        *(undefined4 *)(param_1 + 0x13) = 1;
        *(int *)((long)param_1 + 0x9c) = *(int *)((long)param_1 + 0x9c) + 1;
        *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + -1;
        goto LAB_00f7fee4;
      }
      uVar11 = *(uint *)((long)param_1 + 0x16fc);
      bVar5 = *(byte *)(param_1[10] + (ulong)(*(int *)((long)param_1 + 0x9c) - 1));
      *(undefined2 *)(param_1[0x2e0] + (ulong)uVar11 * 2) = 0;
      *(uint *)((long)param_1 + 0x16fc) = uVar11 + 1;
      *(byte *)(param_1[0x2de] + (ulong)uVar11) = bVar5;
      *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0xc4) =
           *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0xc4) + 1;
      if (*(int *)((long)param_1 + 0x16fc) == (int)param_1[0x2df] + -1) {
        uVar10 = param_1[0x11];
        if ((long)uVar10 < 0) {
          lVar15 = 0;
        }
        else {
          lVar15 = param_1[10] + (uVar10 & 0xffffffff);
        }
        FUN_00f83ea8(param_1,lVar15,*(uint *)((long)param_1 + 0x9c) - uVar10,0);
        lVar15 = *param_1;
        param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
        uVar7 = *(uint *)(*(long *)(lVar15 + 0x38) + 0x28);
        uVar11 = *(uint *)(lVar15 + 0x20);
        if (uVar7 <= *(uint *)(lVar15 + 0x20)) {
          uVar11 = uVar7;
        }
        if (uVar11 != 0) {
          uVar10 = (ulong)uVar11;
          memcpy(*(void **)(lVar15 + 0x18),*(void **)(*(long *)(lVar15 + 0x38) + 0x20),uVar10);
          lVar9 = *(long *)(lVar15 + 0x38);
          *(ulong *)(lVar15 + 0x18) = *(long *)(lVar15 + 0x18) + uVar10;
          *(ulong *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + uVar10;
          *(ulong *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + uVar10;
          *(uint *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) - uVar11;
          iVar8 = *(int *)(lVar9 + 0x28) - uVar11;
          *(int *)(lVar9 + 0x28) = iVar8;
          if (iVar8 == 0) {
            *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar9 + 0x10);
          }
        }
      }
      *(int *)((long)param_1 + 0x9c) = *(int *)((long)param_1 + 0x9c) + 1;
      *(int *)((long)param_1 + 0xa4) = *(int *)((long)param_1 + 0xa4) + -1;
      iVar8 = *(int *)(*param_1 + 0x20);
    }
    else {
      iVar1 = *(int *)((long)param_1 + 0x9c);
      uVar2 = *(uint *)((long)param_1 + 0x16fc);
      iVar8 = ~*(uint *)((long)param_1 + 0x94) + iVar1;
      iVar3 = *(int *)((long)param_1 + 0xa4);
      *(short *)(param_1[0x2e0] + (ulong)uVar2 * 2) = (short)iVar8;
      bVar5 = (&DAT_002fb9dc)[(ulong)(uVar11 - 3) & 0xff];
      uVar7 = iVar8 - 1;
      *(uint *)((long)param_1 + 0x16fc) = uVar2 + 1;
      *(char *)(param_1[0x2de] + (ulong)uVar2) = (char)(uVar11 - 3);
      uVar10 = (ulong)bVar5 << 2 | 0x400;
      if (0xff < (uVar7 & 0xffff)) {
        uVar7 = (uVar7 >> 7 & 0x1ff) + 0x100;
      }
      bVar5 = (&DAT_002fb7dc)[(ulong)uVar7 & 0xffff];
      *(short *)((long)param_1 + uVar10 + 200) = *(short *)((long)param_1 + uVar10 + 200) + 1;
      *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0x9b8) =
           *(short *)((long)param_1 + (ulong)bVar5 * 4 + 0x9b8) + 1;
      iVar8 = (int)param_1[0x15];
      lVar15 = param_1[0x2df];
      iVar4 = *(int *)((long)param_1 + 0x16fc);
      *(int *)(param_1 + 0x15) = iVar8 + -2;
      iVar12 = iVar8 + -3;
      *(int *)((long)param_1 + 0xa4) = (*(int *)((long)param_1 + 0xa4) - iVar8) + 1;
      uVar11 = *(int *)((long)param_1 + 0x9c) + 1;
      do {
        *(uint *)((long)param_1 + 0x9c) = uVar11;
        if (uVar11 <= (iVar1 + iVar3) - 3U) {
          lVar9 = param_1[0xd];
          uVar14 = ((int)param_1[0xe] << (ulong)(*(uint *)(param_1 + 0x10) & 0x1f) ^
                   (uint)*(byte *)(param_1[10] + (ulong)(uVar11 + 2))) &
                   *(uint *)((long)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar14;
          lVar13 = (ulong)uVar14 * 2;
          uVar6 = *(ushort *)(lVar9 + lVar13);
          uVar14 = (uint)uVar6;
          *(ushort *)(param_1[0xc] + (ulong)(*(uint *)((long)param_1 + 0x4c) & uVar11) * 2) = uVar6;
          *(short *)(lVar9 + lVar13) = (short)uVar11;
        }
        *(int *)(param_1 + 0x15) = iVar12;
        iVar12 = iVar12 + -1;
        uVar11 = uVar11 + 1;
      } while (iVar12 != -1);
      *(undefined4 *)(param_1 + 0x12) = 2;
      *(undefined4 *)(param_1 + 0x13) = 0;
      *(uint *)((long)param_1 + 0x9c) = uVar11;
      if (iVar4 != (int)lVar15 + -1) goto LAB_00f7fee4;
      uVar10 = param_1[0x11];
      if ((long)uVar10 < 0) {
        lVar15 = 0;
      }
      else {
        lVar15 = param_1[10] + (uVar10 & 0xffffffff);
      }
      FUN_00f83ea8(param_1,lVar15,uVar11 - uVar10,0);
      lVar15 = *param_1;
      param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
      uVar7 = *(uint *)(*(long *)(lVar15 + 0x38) + 0x28);
      uVar11 = *(uint *)(lVar15 + 0x20);
      if (uVar7 <= *(uint *)(lVar15 + 0x20)) {
        uVar11 = uVar7;
      }
      if (uVar11 != 0) {
        uVar10 = (ulong)uVar11;
        memcpy(*(void **)(lVar15 + 0x18),*(void **)(*(long *)(lVar15 + 0x38) + 0x20),uVar10);
        lVar9 = *(long *)(lVar15 + 0x38);
        *(ulong *)(lVar15 + 0x18) = *(long *)(lVar15 + 0x18) + uVar10;
        *(ulong *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + uVar10;
        *(ulong *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + uVar10;
        *(uint *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) - uVar11;
        iVar8 = *(int *)(lVar9 + 0x28) - uVar11;
        *(int *)(lVar9 + 0x28) = iVar8;
        if (iVar8 == 0) {
          *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(lVar9 + 0x10);
        }
      }
      iVar8 = *(int *)(*param_1 + 0x20);
    }
    if (iVar8 == 0) {
      return 0;
    }
  } while( true );
}


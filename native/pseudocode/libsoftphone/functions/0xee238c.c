// rea decompile_all
// name: FUN_00ee238c
// address: 0xee238c
// body: available
// range: 0xee238c-0xee26e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee238c(long *param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  
  iVar7 = *(int *)((long)param_1 + 0x24);
  uVar5 = (uint)LZCOUNT((int)param_1[4]);
  uVar10 = 0x7fffffff >> (ulong)(uVar5 & 0x1f);
  uVar9 = uVar10 + iVar7 & -0x80000000 >> (uVar5 & 0x1f);
  if ((uVar9 | uVar10) < (uint)(iVar7 + (int)param_1[4])) {
    if (uVar5 == 0) {
      uVar9 = 0;
      uVar5 = *(uint *)((long)param_1 + 0x2c);
      goto joined_r0x00ee2598;
    }
  }
  else {
    uVar5 = uVar5 + 1;
    uVar9 = (uVar10 >> 1) + iVar7 & (uVar10 >> 1 ^ 0xffffffff);
  }
  uVar10 = 0xfffffff7;
  if (-9 < (int)~uVar5) {
    uVar10 = ~uVar5;
  }
  puVar3 = (uint *)((long)param_1 + 0x2c);
  uVar8 = uVar5;
  do {
    while (uVar9 >> 0x17 != 0xff) {
      cVar4 = -(char)((int)uVar9 >> 0x1f);
      if (-1 < (int)*puVar3) {
        uVar6 = *(uint *)((long)param_1 + 0x1c);
        if (*(int *)((long)param_1 + 0xc) + uVar6 < *(uint *)(param_1 + 1)) {
          uVar11 = 0;
          *(uint *)((long)param_1 + 0x1c) = uVar6 + 1;
          *(char *)(*param_1 + (ulong)uVar6) = (char)*puVar3 + cVar4;
        }
        else {
          uVar11 = 0xffffffff;
        }
        *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar11;
      }
      iVar7 = (int)param_1[5];
      if (iVar7 != 0) {
        do {
          uVar6 = *(uint *)((long)param_1 + 0x1c);
          if (*(int *)((long)param_1 + 0xc) + uVar6 < *(uint *)(param_1 + 1)) {
            *(uint *)((long)param_1 + 0x1c) = uVar6 + 1;
            *(char *)(*param_1 + (ulong)uVar6) = cVar4 + -1;
            iVar7 = (int)param_1[5];
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffff;
          }
          iVar7 = iVar7 + -1;
          *(int *)(param_1 + 5) = iVar7;
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar6;
        } while (iVar7 != 0);
      }
      *puVar3 = uVar9 >> 0x17 & 0xff;
      uVar6 = uVar8 - 8;
      uVar9 = (uVar9 & 0x7fffff) << 8;
      bVar1 = (int)uVar8 < 8;
      uVar8 = uVar6;
      if (uVar6 == 0 || bVar1) goto LAB_00ee258c;
    }
    *(int *)(param_1 + 5) = (int)param_1[5] + 1;
    uVar6 = uVar8 - 8;
    uVar9 = (uVar9 & 0x7fffff) << 8;
    bVar1 = 7 < (int)uVar8;
    uVar8 = uVar6;
  } while (uVar6 != 0 && bVar1);
LAB_00ee258c:
  uVar9 = (uVar5 + uVar10 + 8 & 0xfffffff8) - (uVar5 - 8);
  uVar5 = *puVar3;
joined_r0x00ee2598:
  if (-1 < (int)uVar5) {
    uVar10 = *(uint *)((long)param_1 + 0x1c);
    if (*(int *)((long)param_1 + 0xc) + uVar10 < *(uint *)(param_1 + 1)) {
      uVar8 = 0;
      *(uint *)((long)param_1 + 0x1c) = uVar10 + 1;
      *(char *)(*param_1 + (ulong)uVar10) = (char)uVar5;
    }
    else {
      uVar8 = 0xffffffff;
    }
    iVar7 = (int)param_1[5];
    *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar8;
    goto joined_r0x00ee25dc;
  }
  iVar7 = (int)param_1[5];
  if (iVar7 == 0) {
    uVar5 = *(uint *)(param_1 + 2);
    uVar10 = *(uint *)((long)param_1 + 0x14);
  }
  else {
    do {
      uVar5 = *(uint *)((long)param_1 + 0x1c);
      if (*(int *)((long)param_1 + 0xc) + uVar5 < *(uint *)(param_1 + 1)) {
        *(uint *)((long)param_1 + 0x1c) = uVar5 + 1;
        *(undefined1 *)(*param_1 + (ulong)uVar5) = 0xff;
        iVar7 = (int)param_1[5];
        uVar5 = 0;
      }
      else {
        uVar5 = 0xffffffff;
      }
      iVar7 = iVar7 + -1;
      *(int *)(param_1 + 5) = iVar7;
      *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar5;
joined_r0x00ee25dc:
    } while (iVar7 != 0);
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    uVar5 = *(uint *)(param_1 + 2);
    uVar10 = *(uint *)((long)param_1 + 0x14);
  }
  if ((int)uVar10 < 8) {
    uVar8 = *(uint *)(param_1 + 6);
  }
  else {
    uVar6 = 0xfffffff0;
    if (-0x10 < (int)~uVar10) {
      uVar6 = ~uVar10;
    }
    iVar7 = uVar10 + 8;
    do {
      if ((uint)(*(int *)((long)param_1 + 0xc) + *(int *)((long)param_1 + 0x1c)) <
          *(uint *)(param_1 + 1)) {
        iVar2 = *(int *)((long)param_1 + 0xc) + 1;
        uVar8 = 0;
        *(int *)((long)param_1 + 0xc) = iVar2;
        *(char *)(*param_1 + (ulong)(*(uint *)(param_1 + 1) - iVar2)) = (char)uVar5;
      }
      else {
        uVar8 = 0xffffffff;
      }
      iVar7 = iVar7 + -8;
      uVar5 = uVar5 >> 8;
      uVar8 = *(uint *)(param_1 + 6) | uVar8;
      *(uint *)(param_1 + 6) = uVar8;
    } while (0xf < iVar7);
    uVar10 = (uVar10 - 8) - (uVar10 + uVar6 + 8 & 0xfffffff8);
  }
  if (uVar8 == 0) {
    bVar12 = (byte)uVar5;
    memset((void *)(*param_1 + (ulong)*(uint *)((long)param_1 + 0x1c)),0,
           (ulong)(((int)param_1[1] - *(uint *)((long)param_1 + 0x1c)) -
                  *(int *)((long)param_1 + 0xc)));
    if (0 < (int)uVar10) {
      uVar5 = *(uint *)(param_1 + 1);
      uVar8 = *(uint *)((long)param_1 + 0xc);
      if (uVar5 <= uVar8) {
        *(undefined4 *)(param_1 + 6) = 0xffffffff;
        return;
      }
      if (((int)uVar9 < (int)uVar10) && (uVar5 <= *(int *)((long)param_1 + 0x1c) + uVar8)) {
        bVar12 = bVar12 & ((byte)(-1 << (ulong)(uVar9 & 0x1f)) ^ 0xff);
        *(undefined4 *)(param_1 + 6) = 0xffffffff;
      }
      *(byte *)(*param_1 + (ulong)(uVar5 + ~uVar8)) =
           *(byte *)(*param_1 + (ulong)(uVar5 + ~uVar8)) | bVar12;
    }
  }
  return;
}


// rea decompile_all
// name: FUN_01154e3c
// address: 0x1154e3c
// body: available
// range: 0x1154e3c-0x1155207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1154f58 to 0x1152eac FUN_01152eac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11550f0 to 0x114d22c FUN_0114d22c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01154e3c(long param_1,long *param_2)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  bool bVar10;
  long lVar11;
  ushort *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  long *plVar15;
  short *psVar16;
  undefined8 uVar17;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((*(int *)(param_1 + 0x1a0) == 1 && *(char *)(param_1 + 0x162) == '\0') &&
      *(short *)(param_1 + 0x18c) != 0) {
    lVar11 = FUN_010ba17c(1);
    uVar13 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      plVar15 = (long *)(*param_2 + 8);
      do {
        if ((int)plVar15[-1] == 1 && *plVar15 == lVar11) goto LAB_01154f38;
        plVar15 = plVar15 + 6;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    lVar11 = FUN_010ba17c(2);
    uVar13 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      plVar15 = (long *)(*param_2 + 8);
      do {
        if ((int)plVar15[-1] == 2 && *plVar15 == lVar11) goto LAB_01154f38;
        plVar15 = plVar15 + 6;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  if ((*(int *)(param_1 + 0x1a0) == 1) && (*(char *)(*(long *)(param_1 + 0x28) + 0x213) != '\0')) {
    lVar11 = FUN_010ba17c(8);
    uVar13 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      plVar15 = (long *)(*param_2 + 8);
      do {
        if ((int)plVar15[-1] == 8 && *plVar15 == lVar11) {
          if (*(int *)(param_1 + 0x120) != 0) {
            uVar2 = *(uint *)(param_1 + 0x48);
            if ((int)uVar2 < 1) goto LAB_01155100;
            lVar11 = **(long **)(param_1 + 0x30);
            if ((*(short *)(lVar11 + 0x54) == 0) && (*(short *)(lVar11 + 0x56) == 0)) {
              bVar10 = false;
              psVar16 = (short *)(lVar11 + 0x58);
              uVar13 = 2;
              goto LAB_01154fc8;
            }
          }
          break;
        }
        plVar15 = plVar15 + 6;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  bVar10 = false;
  goto LAB_0115504c;
LAB_011550f4:
  uVar13 = FUN_0114b400(param_1);
  if ((uVar13 & 1) != 0) {
    FUN_011576b0(param_1);
    *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_1 + 0x160);
    lVar11 = **(long **)(param_1 + 0x30);
    FUN_0121cbc8(param_1 + 0x110,lVar11,0,0x7fffffff);
    uVar17 = *(undefined8 *)(lVar11 + 0x10);
    uVar14 = *(undefined8 *)(lVar11 + 0x1e);
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(lVar11 + 0x18);
    *(undefined8 *)(param_1 + 0x120) = uVar17;
    *(undefined8 *)(param_1 + 0x12e) = uVar14;
    FUN_0121cbc8(param_1 + 0x138,lVar11 + 0x28,0,0x7fffffff);
    goto LAB_01154f48;
  }
  goto LAB_011550d0;
LAB_01154f38:
  FUN_011576b0(param_1);
  *(undefined2 *)(param_1 + 0x18c) = 0;
LAB_01154f48:
  FUN_01152eac(param_1);
  return;
  while( true ) {
    psVar1 = psVar16 + 0x1f;
    uVar13 = uVar13 + 1;
    psVar16 = psVar16 + 0x20;
    if (*psVar1 != 0) break;
LAB_01154fc8:
    if (((((*psVar16 != 0) || (psVar16[1] != 0)) || (psVar16[2] != 0)) ||
        ((psVar16[3] != 0 || (psVar16[4] != 0)))) ||
       ((psVar16[5] != 0 ||
        ((bVar10 = (ulong)uVar2 <= uVar13 - 1, uVar2 + 1 == uVar13 || (psVar16[0x1e] != 0))))))
    break;
  }
LAB_0115504c:
  if ((!bVar10) && (*(int *)(param_1 + 0x1a0) == 1)) {
    lVar11 = FUN_010ba17c(8);
    uVar13 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      plVar15 = (long *)(*param_2 + 8);
      do {
        if ((int)plVar15[-1] == 8 && *plVar15 == lVar11) goto LAB_011550f4;
        plVar15 = plVar15 + 6;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    lVar11 = FUN_010ba17c(7);
    uVar13 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      plVar15 = (long *)(*param_2 + 8);
      do {
        if ((int)plVar15[-1] == 7 && *plVar15 == lVar11) goto LAB_011550f4;
        plVar15 = plVar15 + 6;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  if (bVar10) {
LAB_01155100:
    uVar13 = FUN_011586e8(param_1);
    if ((uVar13 & 1) != 0) {
      lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x170);
      FUN_011576b0(param_1);
      *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_1 + 0x160);
      uStack_48 = *(undefined8 *)(lVar11 + 0x3f8);
      local_50 = *(undefined8 *)(lVar11 + 0x3f0);
      uStack_38 = *(undefined8 *)(lVar11 + 0x408);
      uStack_40 = *(undefined8 *)(lVar11 + 0x400);
      puVar12 = (ushort *)
                FUN_010a4aa0(&local_50,*(undefined4 *)(lVar11 + 0x410),
                             *(undefined4 *)(param_1 + 0x120));
      uVar6 = puVar12[4];
      uVar2 = *(uint *)(puVar12 + 6);
      iVar3 = *(int *)(puVar12 + 10);
      iVar4 = *(int *)(puVar12 + 2);
      uVar7 = puVar12[8];
      uVar8 = puVar12[0xc];
      uVar9 = *puVar12;
      uVar5 = *(uint *)(puVar12 + 0xe);
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(ulong *)(param_1 + 0x124) =
           (ulong)uVar6 << 0x20 | (ulong)uVar2 << 0x30 | (ulong)(uint)(iVar4 << 0x10) | (ulong)uVar9
      ;
      *(ulong *)(param_1 + 300) =
           (ulong)(uint)(iVar3 << 0x10) | (ulong)uVar7 | (ulong)uVar8 << 0x20 | (ulong)uVar5 << 0x30
      ;
      FUN_01152eac(param_1);
    }
    return;
  }
LAB_011550d0:
  *(undefined4 *)(param_1 + 0x1a0) = 3;
  FUN_0114d22c(param_1,param_2);
  return;
}


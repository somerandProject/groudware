// rea decompile_all
// name: FUN_00f19ba4
// address: 0xf19ba4
// body: available
// range: 0xf19ba4-0xf19f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f19ba4(long param_1,long param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  long lVar7;
  wchar_t *pwVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  
  iVar1 = *(int *)(param_1 + 0x10);
  wVar5 = FUN_00f78abc(*(undefined8 *)(param_1 + 0x28));
  if (1 < (uint)(wVar5 + L'\xffffffd3')) {
    if (*(long *)(param_2 + 8) == 0) {
      bVar4 = false;
      bVar3 = false;
    }
    else {
      lVar7 = FUN_00f7e2f0(param_2);
      bVar3 = *(int *)(lVar7 + *(long *)(param_2 + 8) * 4 + -4) == 0x2e;
      lVar7 = FUN_00f7e2f0(param_2);
      bVar4 = *(int *)(lVar7 + *(long *)(param_2 + 8) * 4 + -4) == 0x2d;
    }
    if (wVar5 == L'\xffffffff') {
LAB_00f19cf8:
      wVar5 = L'\xffffffff';
    }
    else {
      uVar9 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28));
      if ((uVar9 & 1) == 0) {
        while (*(ulong *)(param_2 + 8) < 0xfe) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          wVar5 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
          uVar9 = FUN_00f7b89c((long)wVar5);
          if ((uVar9 & 1) == 0) {
            if ((uint)(wVar5 + L'\xffffffd3') < 2) {
              if (bVar4 || bVar3) goto LAB_00f19efc;
            }
            else if (wVar5 != L'_') break;
          }
          else if ((bVar4 || bVar3) && ((uint)(wVar5 + L'\xffffffd3') < 2)) {
LAB_00f19efc:
            if (!bVar3) {
              lVar7 = FUN_00f7e2f0(param_2);
              lVar12 = *(long *)(param_2 + 8) + -1;
              *(long *)(param_2 + 8) = lVar12;
              *(undefined4 *)(lVar7 + lVar12 * 4) = 0;
            }
            break;
          }
          FUN_00f7ddbc(param_2,wVar5);
          if (wVar5 == L'\xffffffff') goto LAB_00f19cf8;
          uVar9 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28));
          bVar4 = wVar5 == L'-';
          bVar3 = wVar5 == L'.';
          if ((uVar9 & 1) != 0) break;
        }
      }
    }
  }
  pwVar8 = (wchar_t *)FUN_00f7e2f0(param_2);
  lVar7 = FUN_00f7e2f0(param_2);
  iVar6 = *(int *)(lVar7 + *(long *)(param_2 + 8) * 4 + -4);
  if ((*(int *)(param_1 + 0x10) == iVar1) ||
     ((*(int *)(param_1 + 0x10) == iVar1 + 1 &&
      ((uVar9 = FUN_00f7b9c0(wVar5), (uVar9 & 1) != 0 ||
       ((uVar9 = FUN_00f7b89c((long)wVar5), (uVar9 & 1) == 0 &&
        ((0x32 < (uint)(wVar5 + L'\xffffffd3') ||
         ((1L << ((ulong)(uint)(wVar5 + L'\xffffffd3') & 0x3f) & 0x4000000000003U) == 0)))))))))) {
    if (iVar6 == 0x2e) goto LAB_00f19d30;
  }
  else {
    uVar2 = param_3;
    if (iVar6 != 0x2e) goto joined_r0x00f19d68;
    uVar2 = *(int *)(param_2 + 8) - 1;
    if ((int)uVar2 < 1) {
LAB_00f19e84:
      uVar2 = 4;
      goto joined_r0x00f19d68;
    }
    uVar9 = 0;
    wVar5 = *pwVar8;
    while (uVar11 = FUN_00f7b810(wVar5), (uVar11 & 1) != 0) {
      while( true ) {
        uVar9 = uVar9 + 1;
        if (uVar2 == uVar9) goto LAB_00f19e84;
        wVar5 = pwVar8[uVar9];
        if ((uVar9 & 1) == 0) break;
        if (wVar5 != L'.') goto LAB_00f19d30;
      }
    }
LAB_00f19d30:
    lVar7 = FUN_00f7e2f0(param_2);
    lVar12 = *(long *)(param_2 + 8) + -1;
    *(long *)(param_2 + 8) = lVar12;
    *(undefined4 *)(lVar7 + lVar12 * 4) = 0;
  }
  pwVar8 = wcschr(pwVar8,L'.');
  uVar2 = 2;
  if (pwVar8 != (wchar_t *)0x0) {
    uVar2 = param_3;
  }
joined_r0x00f19d68:
  if ((wVar5 != L'\xffffffff') &&
     (uVar9 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), (uVar9 & 1) == 0)) {
    if ((wVar5 == L'@') && (*(ulong *)(param_2 + 8) < 0xfe)) {
      FUN_00f7ddbc(param_2,0x40);
      uVar10 = FUN_00f1a0d0(param_1,param_2,param_4);
      return uVar10;
    }
    FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  FUN_00f173d8(param_4,*(undefined4 *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 0x14);
  iVar6 = FUN_00f7e290(param_2);
  FUN_00f173e8(param_4,iVar1 + iVar6);
  FUN_00f173f8(param_4,*(undefined8 *)(PTR_PTR_0141b810 + (ulong)uVar2 * 8));
  FUN_00f7e2f0(param_2);
  FUN_00f1750c(param_4);
  return param_4;
}


// rea decompile_all
// name: FUN_011a649c
// address: 0x11a649c
// body: available
// range: 0x11a649c-0x11a6873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011a649c(int *param_1,int *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  uint *puVar14;
  char local_a0 [8];
  char local_98 [8];
  long local_90;
  int iStack_88;
  undefined4 uStack_84;
  long local_80;
  int iStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  local_90 = *(long *)(param_2 + 2);
  iStack_88 = param_2[4];
  if ((char)param_2[1] == '\x16') {
    uStack_68 = CONCAT44(uStack_84,iStack_88);
    local_98[0] = -1;
    local_70 = local_90;
    uVar9 = FUN_01199e18(local_98,&local_70,&local_90);
    uVar12 = 0;
    if (((uVar9 & 1) != 0) && (2 < iStack_88)) {
      uVar12 = 0;
      while( true ) {
        uVar4 = FUN_0104a4d4(&local_90,0,3);
        local_90 = local_90 + 3;
        if (iStack_88 < 5) break;
        iStack_88 = iStack_88 + -3;
        iVar5 = FUN_0104a4d4(&local_90,0,2);
        local_90 = local_90 + 2;
        if (iStack_88 < 5) {
          return uVar12;
        }
        iStack_88 = iStack_88 + -2;
        iVar6 = FUN_0104a4d4(&local_90,0,3);
        local_90 = local_90 + 3;
        if (iStack_88 < 6) {
          return uVar12;
        }
        iStack_88 = iStack_88 + -3;
        iVar7 = FUN_0104a4d4(&local_90,0,3);
        iStack_88 = iStack_88 + -3;
        local_90 = local_90 + 3;
        if ((int)uVar4 < iVar6) {
          return uVar12;
        }
        if ((int)(uVar4 - iVar6) < iVar7) {
          return uVar12;
        }
        if (iStack_88 < iVar7) {
          return uVar12;
        }
        iVar3 = iVar5 - *param_1;
        if (iVar5 < *param_1) {
          return uVar12;
        }
        if (param_1[1] <= iVar5) {
          return uVar12;
        }
        lVar13 = (long)iVar3;
        if (((char)param_1[(long)iVar3 * 0xc + 7] == -1) && (param_1[(long)iVar3 * 0xc + 0xe] == 0))
        {
          param_1[lVar13 * 0xc + 4] = iVar5;
          plVar1 = (long *)(param_1 + lVar13 * 0xc + 8);
          param_1[lVar13 * 0xc + 6] = *param_2;
          *(char *)(param_1 + (long)iVar3 * 0xc + 7) = (char)param_2[1];
          FUN_01199e4c(local_98,plVar1);
          puVar14 = (uint *)(param_1 + lVar13 * 0xc + 10);
          uVar8 = *puVar14;
          uVar9 = (long)(int)uVar8 + 3;
          FUN_0070e38c(plVar1,uVar9 & 0xffffffff);
          uVar2 = *puVar14;
          *puVar14 = (uint)uVar9;
          lVar11 = *(long *)(param_1 + lVar13 * 0xc + 8);
          sVar10 = uVar9 - (long)(int)uVar2;
          if ((int)sVar10 != 0) {
            memset((void *)(lVar11 + (int)uVar2),0,sVar10);
            lVar11 = *plVar1;
            uVar9 = (ulong)*puVar14;
          }
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)uVar9);
          local_70 = lVar11;
          FUN_0104a664(&local_70,uVar8,uVar4,3);
          uVar9 = (long)(int)*puVar14 + (long)(int)uVar4;
          if ((int)uVar4 < 0) {
            *puVar14 = (uint)uVar9;
          }
          else if (uVar4 != 0) {
            FUN_0070e38c(plVar1,uVar9 & 0xffffffff);
            uVar8 = *puVar14;
            *puVar14 = (uint)uVar9;
            sVar10 = uVar9 - (long)(int)uVar8;
            if ((int)sVar10 != 0) {
              memset((void *)(*plVar1 + (long)(int)uVar8),0,sVar10);
            }
            FUN_011a7c68(param_1 + lVar13 * 0xc + 0xc,(ulong)uVar4 << 0x20);
          }
LAB_011a679c:
          uStack_68 = CONCAT44(uStack_68._4_4_,iVar7);
          local_70 = local_90;
          local_80 = *(long *)(param_1 + lVar13 * 0xc + 8) +
                     ((long)param_1[lVar13 * 0xc + 10] - (long)(int)uVar4) + (long)iVar6;
          iStack_78 = uVar4 - iVar6;
          FUN_0070e68c(&local_80,&local_70);
          if (0 < iVar7) {
            FUN_011a86b4(param_1 + lVar13 * 0xc + 0xc,CONCAT44(iVar7 + iVar6,iVar6));
          }
          uVar12 = 1;
        }
        else {
          local_80 = *(long *)(param_1 + lVar13 * 0xc + 8);
          iStack_78 = param_1[lVar13 * 0xc + 10];
          uStack_68 = CONCAT44(uStack_74,iStack_78);
          local_a0[0] = -1;
          local_70 = local_80;
          uVar9 = FUN_01199e18(local_a0,&local_70,&local_80);
          if (((uVar9 & 1) != 0) &&
             (((2 < iStack_78 && (uVar8 = FUN_0104a4d4(&local_80,0,3), local_a0[0] == local_98[0]))
              && (uVar4 == uVar8)))) goto LAB_011a679c;
        }
        iStack_88 = iStack_88 - iVar7;
        local_90 = local_90 + iVar7;
        uStack_68 = CONCAT44(uStack_84,iStack_88);
        local_98[0] = -1;
        local_70 = local_90;
        uVar9 = FUN_01199e18(local_98,&local_70,&local_90);
        if ((uVar9 & 1) == 0) {
          return uVar12;
        }
        if (iStack_88 < 3) {
          return uVar12;
        }
      }
    }
  }
  else {
    uVar12 = 0;
  }
  return uVar12;
}


// rea decompile_all
// name: FUN_010a3668
// address: 0x10a3668
// body: available
// range: 0x10a3668-0x10a3a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010a39a4) */
/* WARNING: Removing unreachable block (ram,0x010a39b8) */

undefined8 FUN_010a3668(undefined8 param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  char **ppcVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  char *local_b0;
  int local_a8;
  char *local_a0;
  uint local_98;
  char *local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  uint local_68;
  
  uVar14 = *(uint *)(param_2 + 1);
  if (uVar14 != 0) {
    pcVar18 = (char *)*param_2;
    do {
      uVar20 = 0;
      bVar3 = false;
      uVar19 = (ulong)uVar14;
      do {
        cVar1 = pcVar18[uVar20];
        if (bVar3) {
          if (cVar1 == '\"') {
            bVar6 = pcVar18[uVar20 - 1] != '\\';
          }
          else {
            bVar6 = false;
          }
        }
        else {
          if (cVar1 == ';') {
            uVar19 = uVar20 & 0xffffffff;
            break;
          }
          bVar6 = cVar1 == '\"';
        }
        bVar3 = (bool)(bVar3 ^ bVar6);
        uVar20 = uVar20 + 1;
      } while (uVar19 != uVar20);
      iVar16 = (int)uVar19;
      lVar21 = (long)iVar16;
      lVar10 = 0;
      do {
        uVar20 = uVar19;
        if (lVar21 + lVar10 == 0) {
          iVar7 = 0;
          goto LAB_010a379c;
        }
        lVar13 = lVar10 + lVar21 + -1;
        lVar10 = lVar10 + -1;
        uVar19 = (ulong)((int)uVar20 - 1);
      } while (((byte)pcVar18[lVar13] == 0x20) || ((byte)pcVar18[lVar13] - 9 < 5));
      uVar19 = (ulong)(iVar16 + 1) + lVar10;
      iVar7 = (int)uVar19;
      if (iVar7 == 0) {
LAB_010a379c:
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        do {
          if (pcVar18[uVar11] == '=') goto LAB_010a37a0;
          uVar11 = uVar11 + 1;
        } while (uVar20 != uVar11);
        uVar11 = uVar19 & 0xffffffff;
      }
LAB_010a37a0:
      iVar9 = (int)uVar11;
      local_68 = iVar9 + 1;
      lVar10 = (long)iVar9;
      do {
        if (lVar10 == 0) {
          local_68 = 0;
          break;
        }
        local_68 = local_68 + -1;
        lVar13 = lVar10 + -1;
        lVar10 = lVar10 + -1;
      } while ((byte)pcVar18[lVar13] == 0x20 || (byte)pcVar18[lVar13] - 9 < 5);
      local_70 = pcVar18;
      FUN_0121c414(&local_80,&local_70);
      iVar9 = iVar9 + 1;
      local_90 = (char *)0x0;
      uVar2 = iVar7 - iVar9;
      local_88 = 0;
      if (uVar2 == 0 || iVar7 < iVar9) {
LAB_010a3884:
        bVar3 = false;
        ppcVar12 = &local_90;
      }
      else {
        if (uVar2 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = 0;
          do {
            uVar15 = (uint)(byte)pcVar18[uVar20 + (long)iVar9];
            if ((uVar15 != 0x20 && 3 < uVar15 - 9) && (uVar15 == 0x20 || uVar15 - 9 != 4))
            goto LAB_010a3838;
            uVar20 = uVar20 + 1;
          } while (uVar2 != uVar20);
          uVar20 = (ulong)uVar2;
        }
LAB_010a3838:
        local_88 = uVar2 - (int)uVar20;
        local_90 = pcVar18 + (long)(int)uVar20 + (long)iVar9;
        if (((local_88 < 2) || (*local_90 != local_90[local_88 - 1])) || (*local_90 != '\"'))
        goto LAB_010a3884;
        ppcVar12 = &local_b0;
        bVar3 = true;
        local_a8 = local_88 + -2;
        local_b0 = local_90 + 1;
      }
      local_70 = *ppcVar12;
      local_68 = *(uint *)(ppcVar12 + 1);
                    /* try { // try from 010a389c to 010a38a7 has its CatchHandler @ 010a3a58 */
      FUN_0121c414(&local_a0,&local_70);
      if (bVar3) {
        if (local_98 == 0) {
          iVar7 = 0;
        }
        else {
          uVar20 = 0;
          bVar3 = false;
          iVar7 = 0;
          do {
            bVar3 = (bool)(local_a0[uVar20] == '\\' & (bVar3 ^ 1U));
            if (!bVar3) {
              local_a0[iVar7] = local_a0[uVar20];
              iVar7 = iVar7 + 1;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 != local_98);
        }
                    /* try { // try from 010a38fc to 010a390b has its CatchHandler @ 010a3a48 */
        FUN_0121cf68(&local_a0,iVar7,0);
      }
      uVar5 = local_78;
      pcVar4 = local_80;
      local_70 = "";
      if (local_a0 != (char *)0x0) {
        local_70 = local_a0;
      }
      local_68 = local_98;
                    /* try { // try from 010a393c to 010a3943 has its CatchHandler @ 010a3a50 */
      uVar8 = FUN_0121b4a8(&local_70);
      local_70 = "";
      if (pcVar4 != (char *)0x0) {
        local_70 = pcVar4;
      }
      local_68 = uVar5;
                    /* try { // try from 010a3958 to 010a3963 has its CatchHandler @ 010a3a60 */
      lVar10 = FUN_00a5efbc(param_1,&local_70);
      lVar13 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar8;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar17 = (void *)(lVar13 + -8);
        iVar7 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar7 == 1) {
          operator_delete__(pvVar17);
        }
      }
      FUN_0121c4d4(&local_a0);
      FUN_0121c4d4(&local_80);
      iVar7 = 0;
      iVar16 = uVar14 - iVar16;
      iVar9 = 0;
      if (iVar16 != 0) {
        uVar20 = 3;
        do {
          uVar19 = (long)(int)uVar20 - 1;
          if (pcVar18[iVar7 + lVar21] == "array"[(long)(int)uVar20 + 5]) {
            if (iVar7 == iVar16 + -1) {
              iVar9 = iVar16;
              break;
            }
            iVar7 = iVar7 + 1;
            uVar19 = 3;
          }
          uVar20 = uVar19 & 0xffffffff;
          iVar9 = iVar7;
        } while ((int)uVar19 != 0);
      }
      pcVar18 = pcVar18 + iVar9 + lVar21;
      uVar14 = iVar16 - iVar9;
    } while (uVar14 != 0);
  }
  return param_1;
}


// rea decompile_all
// name: FUN_01094c48
// address: 0x1094c48
// body: available
// range: 0x1094c48-0x1095027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01094c48(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  char cVar21;
  long local_100;
  int local_f8;
  undefined8 *local_f0;
  void **local_e8;
  long *local_e0;
  undefined8 uStack_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  long local_c0;
  int local_b8;
  long local_b0;
  int local_a8;
  long local_a0;
  int local_98;
  long local_90;
  uint local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_60 = 0;
  local_58 = 0;
  local_70 = (undefined4 *)((long)&local_68 + 4);
  local_80 = (void *)0x0;
  local_78 = 0;
  uVar3 = *(uint *)(param_3 + 1);
  local_68 = 0;
  if (uVar3 != 0) {
    lVar16 = *param_3;
    lVar8 = (long)(int)uVar3;
    if (uVar3 - 1 < 3) {
      iVar6 = 0;
      lVar14 = lVar8;
LAB_01094d30:
      do {
        pcVar11 = (char *)(lVar16 + -1 + lVar14);
        lVar14 = lVar14 + -1;
        if (*pcVar11 == '.') {
          iVar6 = iVar6 + 1;
        }
      } while ((int)lVar14 != 0);
    }
    else {
      uVar17 = (ulong)(uVar3 - 1) + 1;
      iVar6 = 0;
      iVar4 = 0;
      uVar10 = uVar17 & 0x1fffffffc;
      lVar14 = lVar8 - uVar10;
      pcVar11 = (char *)(lVar8 + lVar16 + -2);
      iVar5 = 0;
      iVar19 = 0;
      uVar12 = uVar10;
      do {
        pcVar1 = pcVar11 + 1;
        pcVar15 = pcVar11 + -1;
        uVar12 = uVar12 - 4;
        pcVar13 = pcVar11 + -2;
        cVar21 = *pcVar11;
        pcVar11 = pcVar11 + -4;
        iVar6 = iVar6 + (uint)(*pcVar1 == '.');
        iVar4 = iVar4 + (uint)(cVar21 == '.');
        iVar5 = iVar5 + (uint)(*pcVar15 == '.');
        iVar19 = iVar19 + (uint)(*pcVar13 == '.');
      } while (uVar12 != 0);
      iVar6 = iVar5 + iVar6 + iVar19 + iVar4;
      if (uVar17 != uVar10) goto LAB_01094d30;
    }
    uVar7 = uVar3;
    if (iVar6 == 1) {
      lVar8 = 0;
      iVar6 = 0;
    }
    else {
      if (iVar6 != 2) goto LAB_01094fc8;
      lVar14 = 0;
      do {
        if (lVar8 + -1 + lVar14 == -1) goto LAB_01094dac;
        pcVar11 = (char *)(lVar16 + lVar8 + -1 + lVar14);
        lVar14 = lVar14 + -1;
      } while (*pcVar11 != '.');
      uVar7 = uVar3 + (int)lVar14;
LAB_01094dac:
      iVar6 = uVar3 - (uVar7 + 1);
      lVar8 = lVar16 + (int)(uVar7 + 1);
    }
    local_90 = lVar16;
    local_88 = uVar7;
    if (uVar7 != 0) {
      lVar14 = (long)(int)uVar7;
      if (uVar7 - 1 < 3) {
        iVar4 = 0;
LAB_01094e5c:
        do {
          pcVar11 = (char *)(lVar16 + -1 + lVar14);
          lVar14 = lVar14 + -1;
          if (*pcVar11 == '.') {
            iVar4 = iVar4 + 1;
          }
        } while ((int)lVar14 != 0);
      }
      else {
        uVar17 = (ulong)(uVar7 - 1) + 1;
        lVar2 = lVar14 + lVar16;
        iVar4 = 0;
        iVar5 = 0;
        uVar10 = uVar17 & 0x1fffffffc;
        lVar14 = lVar14 - uVar10;
        pcVar11 = (char *)(lVar2 + -2);
        iVar19 = 0;
        iVar20 = 0;
        uVar12 = uVar10;
        do {
          pcVar1 = pcVar11 + 1;
          pcVar15 = pcVar11 + -1;
          uVar12 = uVar12 - 4;
          pcVar13 = pcVar11 + -2;
          cVar21 = *pcVar11;
          pcVar11 = pcVar11 + -4;
          iVar4 = iVar4 + (uint)(*pcVar1 == '.');
          iVar5 = iVar5 + (uint)(cVar21 == '.');
          iVar19 = iVar19 + (uint)(*pcVar15 == '.');
          iVar20 = iVar20 + (uint)(*pcVar13 == '.');
        } while (uVar12 != 0);
        iVar4 = iVar19 + iVar4 + iVar20 + iVar5;
        if (uVar17 != uVar10) goto LAB_01094e5c;
      }
      if (iVar4 == 1) {
        uVar17 = 0;
        do {
          if (*(char *)(lVar16 + uVar17) == '.') goto LAB_01094ea0;
          uVar17 = uVar17 + 1;
        } while (uVar7 != uVar17);
        uVar17 = (ulong)uVar7;
LAB_01094ea0:
        iVar5 = (int)uVar17;
                    /* try { // try from 01094ea8 to 01094f33 has its CatchHandler @ 01095030 */
        local_a0 = lVar16;
        local_98 = iVar5;
        iVar4 = FUN_0104dc18(&local_70,&local_a0,1);
        if (iVar4 == iVar5) {
          iVar4 = uVar7 - (iVar5 + 1);
          lVar16 = lVar16 + (iVar5 + 1);
          local_b0 = lVar16;
          local_a8 = iVar4;
          uVar17 = FUN_0104d0e0(&local_b0,1);
          if ((uVar17 & 1) != 0) {
            local_c0 = lVar8;
            local_b8 = iVar6;
            iVar5 = FUN_0104d790(&local_80,&local_c0,1);
            if (iVar5 == iVar6) {
              local_d0 = &DAT_002bc31a;
              if (local_70 != (undefined4 *)0x0) {
                local_d0 = local_70;
              }
              local_c8 = (undefined4)local_68;
              uVar17 = FUN_010972a4(&local_60,&local_d0,0);
              if ((uVar17 & 1) != 0) {
                local_e8 = (void **)CONCAT44(local_e8._4_4_,4);
                local_f0 = (undefined8 *)&DAT_0029aacc;
                    /* try { // try from 01094f4c to 01094f57 has its CatchHandler @ 0109502c */
                iVar6 = FUN_0070c664(&local_60,&local_f0);
                if (iVar6 == (int)local_58) {
                  local_f0 = &local_60;
                  local_e8 = &local_80;
                  local_e0 = &local_90;
                    /* try { // try from 01094f78 to 01094f7f has its CatchHandler @ 01095028 */
                  uStack_d8 = param_4;
                  iVar6 = FUN_01095054(&local_f0);
                  if (iVar6 == 0) {
                    local_100 = lVar16;
                    local_f8 = iVar4;
                    /* try { // try from 01094f90 to 01094f9f has its CatchHandler @ 0109502c */
                    FUN_0104dc18(param_2,&local_100,1);
                    iVar6 = 0;
                    uVar9 = *param_1;
                    uVar18 = param_1[1];
                    *param_1 = local_60;
                    param_1[1] = local_58;
                    local_60 = uVar9;
                    local_58 = uVar18;
                  }
                }
                else {
                  iVar6 = 3;
                }
                goto LAB_01094fcc;
              }
            }
          }
        }
      }
    }
  }
LAB_01094fc8:
  iVar6 = 2;
LAB_01094fcc:
  uVar3 = local_78._4_4_;
  __n = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_80,0,__n);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  FUN_0121c4d4(&local_70);
  FUN_006772d4(&local_60);
  return iVar6;
}


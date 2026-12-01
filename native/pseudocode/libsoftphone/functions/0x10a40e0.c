// rea decompile_all
// name: FUN_010a40e0
// address: 0x10a40e0
// body: available
// range: 0x10a40e0-0x10a46a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010a40e0(undefined8 *param_1,long *param_2,char param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  long local_160;
  int local_158;
  long local_150;
  int local_148;
  long local_140;
  int local_138;
  undefined8 local_130;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  uint local_f4 [3];
  undefined8 local_e8;
  uint local_e0 [28];
  char *local_70;
  int iStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  uVar3 = *(uint *)(param_2 + 1);
  if ((int)uVar3 < 2) {
    return 0;
  }
  pcVar7 = (char *)*param_2;
  local_f4[2] = 0;
  local_f4[0] = 0;
  if (*pcVar7 == param_4) {
    if (pcVar7[1] != param_4) {
      return 0;
    }
    uVar9 = 2;
    uVar10 = 2;
    local_e0[0] = 1;
    local_f4[0] = 1;
    local_e8 = 0x100000002;
    uVar11 = 2;
    if (uVar3 != 2) goto LAB_010a4160;
LAB_010a4238:
    local_f4[1] = 0;
    uVar11 = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 1;
    uVar11 = 0;
    if (uVar3 == 1) goto LAB_010a4238;
LAB_010a4160:
    uVar9 = uVar11;
    uVar11 = 0;
    local_f4[1] = 0;
    do {
      if (pcVar7[uVar10] == param_4) {
        iVar2 = local_f4[1] + local_f4[2] + local_f4[0];
        if (iVar2 == 10) {
          return 0;
        }
        puVar6 = local_f4 + (long)iVar2 * 3 + 3;
        uVar11 = 0;
        puVar12 = local_f4;
        if (pcVar7[uVar10 - 1] != param_4) {
          puVar12 = local_f4 + 2;
        }
        uVar4 = *puVar12;
        *puVar6 = (uint)(pcVar7[uVar10 - 1] == param_4) << 1;
        local_e0[(long)iVar2 * 3 + -1] = uVar9;
        *puVar12 = uVar4 + 1;
LAB_010a4184:
        uVar9 = (uint)uVar10 + 1;
        puVar6[2] = (uint)uVar10;
      }
      else if (pcVar7[uVar10] == param_3) {
        iVar2 = local_f4[1] + local_f4[2] + local_f4[0];
        if (iVar2 == 10) {
          return 0;
        }
        puVar6 = local_f4 + (long)iVar2 * 3 + 3;
        uVar11 = 1;
        local_f4[1] = local_f4[1] + 1;
        *puVar6 = 1;
        local_e0[(long)iVar2 * 3 + -1] = uVar9;
        goto LAB_010a4184;
      }
      uVar10 = uVar10 + 1;
    } while (uVar3 != uVar10);
  }
  if (uVar9 != uVar3) {
    iVar2 = local_f4[1] + local_f4[2] + local_f4[0];
    if (iVar2 == 10) {
      return 0;
    }
    lVar13 = (long)iVar2;
    local_f4[lVar13 * 3 + 3] = uVar11;
    local_e0[lVar13 * 3 + -1] = uVar9;
    local_e0[lVar13 * 3] = uVar3;
    if (uVar11 == 0) {
      puVar6 = local_f4 + 2;
    }
    else if (uVar11 == 2) {
      puVar6 = local_f4;
    }
    else {
      if (uVar11 != 1) goto LAB_010a42b0;
      puVar6 = local_f4 + 1;
    }
    *puVar6 = *puVar6 + 1;
  }
LAB_010a42b0:
  uVar9 = local_f4[2];
  uVar3 = local_f4[0];
  uStack_118 = 0;
  local_120 = 0;
  local_108 = 0;
  uStack_110 = 0;
  if (local_f4[1] == 4) {
    local_128 = 0;
    local_130 = 0;
    lVar13 = (long)(int)(local_f4[2] + local_f4[0] + 4);
    lVar8 = lVar13 + -1;
    if (local_f4[lVar8 * 3 + 3] == 1) {
      local_38 = 0;
      local_70 = pcVar7 + (int)local_e0[lVar8 * 3 + -1];
      iStack_68 = local_e0[lVar8 * 3] - local_e0[lVar8 * 3 + -1];
      uStack_58 = CONCAT44(uStack_64,iStack_68);
      local_60 = local_70;
      uVar10 = FUN_01051de8(&local_38,0,0xffffffff,&local_60,&local_70);
      if (((((uVar10 & 1) != 0) && (iStack_68 == 0)) &&
          (local_124 = (uint)local_38, local_124 < 0x100)) &&
         (lVar8 = lVar13 + -2, local_f4[lVar8 * 3 + 3] == 1)) {
        local_140 = *param_2 + (long)(int)local_e0[lVar8 * 3 + -1];
        local_138 = local_e0[lVar8 * 3] - local_e0[lVar8 * 3 + -1];
        uVar10 = FUN_010a53ac(&local_128,&local_140);
        if ((((uVar10 & 1) != 0) && (local_128 < 0x100)) &&
           (lVar13 = lVar13 + -3, local_f4[lVar13 * 3 + 3] == 1)) {
          local_150 = *param_2 + (long)(int)local_e0[lVar13 * 3 + -1];
          local_148 = local_e0[lVar13 * 3] - local_e0[lVar13 * 3 + -1];
          uVar10 = FUN_010a53ac((ulong)&local_130 | 4,&local_150);
          if ((((uVar10 & 1) != 0) && (local_130._4_4_ < 0x100)) &&
             (iVar2 = uVar9 + uVar3, local_f4[(long)iVar2 * 3 + 3] == 1)) {
            local_160 = *param_2 + (long)(int)local_e0[(long)iVar2 * 3 + -1];
            local_158 = local_e0[(long)iVar2 * 3] - local_e0[(long)iVar2 * 3 + -1];
            uVar10 = FUN_010a53ac(&local_130,&local_160);
            if (((uVar10 & 1) != 0) && ((uint)local_130 < 0x100)) {
              uVar11 = 6;
              local_f4[1] = 0;
              local_108 = CONCAT44(local_124 | local_128 << 8,local_130._4_4_ | (uint)local_130 << 8
                                  );
              goto joined_r0x010a4548;
            }
          }
        }
      }
    }
  }
  else if (local_f4[1] == 0) {
    uVar11 = 8;
joined_r0x010a4548:
    local_f4[1] = 0;
    if ((uVar3 == 0) && (uVar9 == uVar11)) {
      uVar10 = (ulong)uVar9;
      puVar6 = local_e0;
      puVar12 = (uint *)&local_120;
      do {
        local_70 = (char *)(*param_2 + (long)(int)puVar6[-1]);
        local_130 = 0;
        iStack_68 = *puVar6 - puVar6[-1];
        uStack_58 = CONCAT44(uStack_64,iStack_68);
        local_60 = local_70;
        uVar5 = FUN_01051e50(&local_130,0,0xffffffff,&local_60,&local_70);
        if ((uVar5 & 1) == 0) {
          return 0;
        }
        if (iStack_68 != 0) {
          return 0;
        }
        *puVar12 = (uint)local_130;
        if (0xffff < (uint)local_130) {
          return 0;
        }
        puVar12 = puVar12 + 1;
        puVar6 = puVar6 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    else {
      if (uVar3 != 1) {
        return 0;
      }
      if ((int)uVar11 <= (int)uVar9) {
        return 0;
      }
      if ((int)local_e8 != 2) {
        puVar6 = (uint *)&local_120;
        puVar12 = local_e0;
        do {
          local_70 = (char *)(*param_2 + (long)(int)puVar12[-1]);
          local_130 = 0;
          iStack_68 = *puVar12 - puVar12[-1];
          uStack_58 = CONCAT44(uStack_64,iStack_68);
          local_60 = local_70;
          uVar10 = FUN_01051e50(&local_130,0,0xffffffff,&local_60,&local_70);
          if ((uVar10 & 1) == 0) {
            return 0;
          }
          if (iStack_68 != 0) {
            return 0;
          }
          *puVar6 = (uint)local_130;
          if (0xffff < (uint)local_130) {
            return 0;
          }
          puVar1 = puVar12 + 1;
          puVar12 = puVar12 + 3;
          puVar6 = puVar6 + 1;
        } while (*puVar1 != 2);
      }
      puVar6 = local_f4 + (long)(int)(uVar9 + 1) * 3 + 2;
      while (uVar11 = uVar11 - 1, puVar6[-2] != 2) {
        local_70 = (char *)(*param_2 + (long)(int)puVar6[-1]);
        local_130 = 0;
        iStack_68 = *puVar6 - puVar6[-1];
        uStack_58 = CONCAT44(uStack_64,iStack_68);
        local_60 = local_70;
        uVar10 = FUN_01051e50(&local_130,0,0xffffffff,&local_60,&local_70);
        if ((uVar10 & 1) == 0) {
          return 0;
        }
        if (iStack_68 != 0) {
          return 0;
        }
        puVar6 = puVar6 + -3;
        local_f4[(long)(int)uVar11 + -0xb] = (uint)local_130;
        if (0xffff < (uint)local_130) {
          return 0;
        }
      }
    }
    *param_1 = CONCAT26((short)((ulong)uStack_118 >> 0x20),
                        CONCAT24((short)uStack_118,
                                 CONCAT22((short)((ulong)local_120 >> 0x20),(short)local_120)));
    param_1[1] = CONCAT26((short)((ulong)local_108 >> 0x20),
                          CONCAT24((short)local_108,
                                   CONCAT22((short)((ulong)uStack_110 >> 0x20),(short)uStack_110)));
    return 1;
  }
  return 0;
}


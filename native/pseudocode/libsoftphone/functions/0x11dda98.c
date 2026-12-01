// rea decompile_all
// name: FUN_011dda98
// address: 0x11dda98
// body: available
// range: 0x11dda98-0x11de053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011dda98(int *param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *pvVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 local_13c;
  int local_138 [2];
  int local_130;
  undefined8 local_128;
  int local_120;
  undefined8 local_118;
  int local_110;
  undefined8 local_108;
  int local_100;
  undefined8 local_f8;
  int local_f0;
  undefined8 local_e8;
  int local_e0;
  int local_d8;
  void *local_d0;
  undefined1 auStack_c8 [8];
  int local_c0;
  undefined8 local_b8;
  ulong local_b0;
  ulong uStack_a8;
  int local_a0 [2];
  int local_98 [2];
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  int local_60 [2];
  int local_58 [2];
  ulong local_50;
  ulong uStack_48;
  
  FUN_00da1410(local_138);
  local_13c = 0;
  uStack_88 = param_3[1];
  local_90 = *param_3;
                    /* try { // try from 011ddadc to 011ddc5f has its CatchHandler @ 011de084 */
  uVar8 = FUN_0104b8f4(&local_13c,2,&local_90,param_3);
  if ((uVar8 & 1) != 0) {
    uStack_88 = param_3[1];
    local_90 = *param_3;
    uVar8 = FUN_0104c148(auStack_c8,4,&local_90,param_3);
    if ((uVar8 & 1) != 0) {
      uStack_68 = param_3[1];
      local_70 = *param_3;
      if ((int)uStack_68 == 0) {
LAB_011ddc04:
        uStack_a8 = param_3[1];
        local_b0 = *param_3;
        if ((int)uStack_a8 != 0) {
          uStack_88 = param_3[1];
          local_90 = *param_3;
          local_a0[0] = 0;
          uVar8 = FUN_0104aa74(local_98,&local_90,&local_b0);
          if ((uVar8 & 1) == 0) goto LAB_011dde3c;
          if (local_98[0] != -0x5fffffff) goto LAB_011ddd4c;
          uStack_88 = uStack_a8;
          local_90 = local_b0;
          uVar8 = FUN_0104aca8(local_a0,&local_90,&local_b0);
          if ((uVar8 & 1) == 0) goto LAB_011dde3c;
          local_90 = local_90 & 0xffffffff00000000;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          local_80 = (void *)0x0;
          local_60[0] = 0;
          local_70 = local_b0;
          uStack_68 = CONCAT44(uStack_68._4_4_,local_a0[0]);
          local_50 = local_b0;
          uStack_48 = CONCAT44(uStack_48._4_4_,local_a0[0]);
                    /* try { // try from 011ddc98 to 011ddcf3 has its CatchHandler @ 011de054 */
          uVar8 = FUN_0104aa74(local_58,&local_50,&local_70);
          if (((uVar8 & 1) == 0) || (local_58[0] != 3)) {
LAB_011ddd00:
            bVar6 = false;
          }
          else {
            uStack_48 = uStack_68;
            local_50 = local_70;
            uVar8 = FUN_0104aca8(local_60,&local_50,&local_70);
            if ((uVar8 & 1) == 0) goto LAB_011ddd00;
            local_50 = local_70;
            uStack_48 = CONCAT44(uStack_48._4_4_,local_60[0]);
            uVar8 = FUN_0104b4f0(&local_90,local_58[0],&local_50);
            pvVar10 = local_d0;
            iVar7 = local_d8;
            if (((uVar8 & 1) == 0) || ((int)local_90 != 0)) goto LAB_011ddd00;
            bVar6 = true;
            local_d8 = (int)uStack_88;
            uStack_88 = CONCAT44(uStack_88._4_4_,iVar7);
            local_d0 = local_80;
            local_80 = pvVar10;
          }
          if ((int)uStack_88 != 0) {
            memset(local_80,0,(long)(int)uStack_88);
          }
          uStack_88 = CONCAT44(uStack_88._4_4_,0x7fffffff);
          if (local_80 != (void *)0x0) {
            operator_delete__(local_80);
          }
          if (!bVar6) goto LAB_011dde3c;
          *(int *)(param_3 + 1) = (int)uStack_a8 - local_a0[0];
          *param_3 = local_b0 + (long)local_a0[0];
        }
LAB_011ddd4c:
        if (local_138[0] == 0) {
          if ((((local_130 != 0) && (local_120 != 0)) && (local_110 != 0)) &&
             ((local_100 != 0 && (local_f0 != 0)))) goto LAB_011ddda8;
        }
        else if ((((local_130 == 0) && ((local_120 == 0 && (local_110 == 0)))) && (local_100 == 0))
                && (local_f0 == 0 && local_e0 == 0)) {
LAB_011ddda8:
          if (*param_1 == 0) {
            if ((((param_1[2] != 0) && (param_1[6] != 0)) && (param_1[10] != 0)) &&
               ((param_1[0xe] != 0 && (param_1[0x12] != 0)))) goto LAB_011dde04;
          }
          else if (((param_1[2] == 0) && ((param_1[6] == 0 && (param_1[10] == 0)))) &&
                  ((param_1[0xe] == 0 && (param_1[0x12] == 0 && param_1[0x16] == 0)))) {
LAB_011dde04:
                    /* try { // try from 011dde04 to 011dde73 has its CatchHandler @ 011de084 */
            uVar8 = FUN_011dd94c(param_1,local_138);
            if ((uVar8 & 1) == 0) goto LAB_011dde3c;
          }
        }
        if (((local_d8 == 0) || (param_1[0x18] == 0)) ||
           ((param_1[0x18] == local_d8 &&
            (iVar7 = memcmp(*(void **)(param_1 + 0x1a),local_d0,(long)local_d8), iVar7 == 0)))) {
          FUN_0107d284(param_1 + 0x1c,auStack_c8);
          iVar7 = param_1[0x1e];
          uVar17 = *(undefined8 *)(param_1 + 0x20);
          iVar1 = *param_1;
          param_1[0x1e] = local_c0;
          iVar2 = param_1[2];
          iVar3 = param_1[6];
          *(undefined8 *)(param_1 + 0x20) = local_b8;
          if (iVar1 == 0) {
            iVar15 = param_1[10];
            iVar11 = param_1[0xe];
            if ((((iVar2 == 0) || (iVar3 == 0)) || (iVar15 == 0)) ||
               ((iVar11 == 0 || (param_1[0x12] == 0)))) goto LAB_011ddef8;
          }
          else {
            iVar15 = param_1[10];
            iVar11 = param_1[0xe];
            if (((iVar2 == 0) && ((iVar3 == 0 && (iVar15 == 0)))) && (iVar11 == 0)) {
              if (param_1[0x12] == 0 && param_1[0x16] == 0) goto LAB_011ddff4;
              iVar11 = 0;
              iVar15 = 0;
            }
LAB_011ddef8:
            if (local_138[0] == 0) {
              if ((((local_130 != 0) && (local_120 != 0)) && (local_110 != 0)) &&
                 ((local_100 != 0 && (local_f0 != 0)))) {
LAB_011ddf64:
                uVar14 = *(undefined8 *)(param_1 + 8);
                *(undefined8 *)(param_1 + 8) = local_118;
                uVar12 = *(undefined8 *)(param_1 + 0xc);
                *(undefined8 *)(param_1 + 0xc) = local_108;
                uVar9 = *(undefined8 *)(param_1 + 0x10);
                *param_1 = local_138[0];
                uVar16 = *(undefined8 *)(param_1 + 4);
                param_1[2] = local_130;
                uVar13 = *(undefined8 *)(param_1 + 0x14);
                iVar4 = param_1[0x12];
                *(undefined8 *)(param_1 + 0x14) = local_e8;
                iVar5 = param_1[0x16];
                *(undefined8 *)(param_1 + 4) = local_128;
                param_1[6] = local_120;
                param_1[10] = local_110;
                param_1[0xe] = local_100;
                *(undefined8 *)(param_1 + 0x10) = local_f8;
                param_1[0x12] = local_f0;
                param_1[0x16] = local_e0;
                local_138[0] = iVar1;
                local_130 = iVar2;
                local_128 = uVar16;
                local_120 = iVar3;
                local_118 = uVar14;
                local_110 = iVar15;
                local_108 = uVar12;
                local_100 = iVar11;
                local_f8 = uVar9;
                local_f0 = iVar4;
                local_e8 = uVar13;
                local_e0 = iVar5;
              }
            }
            else if (local_130 == 0) {
              if (local_120 == 0) {
                if (local_110 == 0) {
                  if (local_100 == 0) {
                    if (local_f0 == 0 && local_e0 == 0) {
                      local_f0 = 0;
                      local_100 = 0;
                      local_110 = 0;
                      local_e0 = 0;
                      goto LAB_011ddf64;
                    }
                  }
                }
              }
            }
          }
LAB_011ddff4:
          local_c0 = iVar7;
          local_b8 = uVar17;
          if ((param_1[0x18] == 0) && (local_d8 != 0)) {
            param_1[0x18] = local_d8;
            pvVar10 = *(void **)(param_1 + 0x1a);
            uVar17 = 1;
            local_d8 = 0;
            *(void **)(param_1 + 0x1a) = local_d0;
            local_d0 = pvVar10;
          }
          else {
            uVar17 = 1;
          }
          goto LAB_011dde40;
        }
      }
      else {
        uStack_88 = param_3[1];
        local_90 = *param_3;
        local_98[0] = 0;
        uVar8 = FUN_0104aa74(local_60,&local_90,&local_70);
        if ((uVar8 & 1) != 0) {
          if (local_60[0] != -0x60000000) goto LAB_011ddc04;
          uStack_88 = uStack_68;
          local_90 = local_70;
          uVar8 = FUN_0104aca8(local_98,&local_90,&local_70);
          if ((uVar8 & 1) != 0) {
            local_58[0] = 0;
            local_50 = local_70;
            uStack_48 = CONCAT44(uStack_48._4_4_,local_98[0]);
            local_90 = local_70;
            uStack_88 = CONCAT44(uStack_88._4_4_,local_98[0]);
            uVar8 = FUN_0104aa74(&local_b0,&local_90,&local_50);
            if ((uVar8 & 1) != 0) {
              uStack_88 = uStack_48;
              local_90 = local_50;
              uVar8 = FUN_0104aca8(local_58,&local_90,&local_50);
              if ((uVar8 & 1) != 0) {
                local_90 = local_50;
                uStack_88 = CONCAT44(uStack_88._4_4_,local_58[0]);
                uVar8 = FUN_011dce44(local_138,local_b0 & 0xffffffff,&local_90);
                if ((uVar8 & 1) != 0) {
                  *(int *)(param_3 + 1) = (int)uStack_68 - local_98[0];
                  *param_3 = local_70 + (long)local_98[0];
                  goto LAB_011ddc04;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_011dde3c:
  uVar17 = 0;
LAB_011dde40:
  FUN_00d8f63c(local_138);
  return uVar17;
}


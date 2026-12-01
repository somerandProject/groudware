// rea decompile_all
// name: FUN_00cc3428
// address: 0xcc3428
// body: available
// range: 0xcc3428-0xcc3a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc3428(long param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  byte *pbVar12;
  undefined8 uVar13;
  undefined1 auStack_190 [16];
  byte *local_180;
  int local_178;
  byte *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_138;
  int local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  undefined4 uStack_108;
  short asStack_104 [2];
  undefined1 *local_100;
  undefined8 uStack_f8;
  byte *local_f0;
  int local_e8;
  byte *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  byte *local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  int iStack_a8;
  undefined4 uStack_a4;
  byte *local_a0;
  int local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  byte *local_70;
  int local_68;
  
  uVar9 = *(uint *)(param_2 + 1);
  lVar11 = *param_2;
  if (uVar9 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    do {
      if (*(char *)(lVar11 + uVar7) == ';') goto LAB_00cc3480;
      uVar7 = uVar7 + 1;
    } while (uVar9 != uVar7);
    uVar7 = (ulong)uVar9;
  }
LAB_00cc3480:
  local_f0 = (byte *)0x0;
  local_e8 = 0;
  local_e0 = (byte *)0x0;
  local_128 = (undefined1 *)((long)&uStack_120 + 4);
  local_d8 = 0;
  local_130 = (int)uVar7;
  local_d0 = 0;
  local_c8 = 0;
  uVar1 = uVar9;
  if (local_130 + 1 <= (int)uVar9) {
    uVar1 = local_130 + 1;
  }
  local_c0 = (byte *)0x0;
  local_b8 = 0;
  local_b0 = 0;
  iStack_a8 = 0;
  local_a0 = (byte *)0x0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_120 = 0;
  local_100 = (undefined1 *)((long)&uStack_f8 + 4);
  local_80 = 0;
  local_78 = 0;
  local_118 = 0;
  asStack_104[0] = 0;
  uStack_f8 = 0;
  uStack_10c = 0;
  uStack_10a = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
                    /* try { // try from 00cc3500 to 00cc350b has its CatchHandler @ 00cc3a9c */
  local_138 = lVar11;
  uVar7 = FUN_01223f28(&local_f0,&local_138);
  if ((uVar7 & 1) != 0) {
    if (local_e8 == 5) {
      bVar4 = local_f0[4];
      uVar5 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar5 = (uint)bVar4;
      }
      if (uVar5 == 0x73) goto LAB_00cc354c;
    }
    else if (local_e8 == 4) {
LAB_00cc354c:
      bVar4 = local_f0[3];
      uVar5 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar5 = (uint)bVar4;
      }
      if (uVar5 == 0x70) {
        bVar4 = local_f0[2];
        uVar5 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar5 = (uint)bVar4;
        }
        if (uVar5 == 0x72) {
          bVar4 = local_f0[1];
          uVar5 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar5 = (uint)bVar4;
          }
          if (uVar5 == 0x73) {
            bVar4 = *local_f0;
            uVar5 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar5 = (uint)bVar4;
            }
            if (uVar5 == 0x6d) {
              if (iStack_a8 != 0) {
                uStack_148 = CONCAT44(uStack_a4,iStack_a8);
                local_150 = local_b0;
                    /* try { // try from 00cc35d4 to 00cc36a7 has its CatchHandler @ 00cc3a98 */
                uVar7 = FUN_010a3ce4(asStack_104,&local_150);
                if ((uVar7 & 1) == 0) goto LAB_00cc3718;
              }
              if (((local_b8 == 0) || (*local_c0 != 0x5b)) ||
                 (local_c0[(long)local_b8 + -1] != 0x5d)) {
                local_170 = local_c0;
                local_168 = CONCAT44(uStack_b4,local_b8);
              }
              else {
                local_170 = local_c0 + 1;
                local_168 = CONCAT44(local_168._4_4_,local_b8 + -2);
              }
              uVar7 = FUN_010a3de0(&local_118,&local_170);
              if ((uVar7 & 1) == 0) {
                if (((local_b8 == 0) || (*local_c0 != 0x5b)) ||
                   (local_c0[(long)local_b8 + -1] != 0x5d)) {
                  local_170 = local_c0;
                  local_168 = CONCAT44(uStack_b4,local_b8);
                }
                else {
                  local_170 = local_c0 + 1;
                  local_168 = CONCAT44(local_168._4_4_,local_b8 + -2);
                }
                bVar4 = FUN_010a40ac(&uStack_114,&local_170);
                if ((bVar4 & asStack_104[0] == 0) == 0) goto LAB_00cc36bc;
              }
              else if (asStack_104[0] != 0) {
LAB_00cc36bc:
                uVar9 = uVar9 - uVar1;
                if (local_98 == 0) {
                  if (uVar9 == 0) goto LAB_00cc3718;
                }
                else {
                  uVar10 = 0;
                  if ((*local_a0 != 0x2f) || (uVar9 == 0)) goto LAB_00cc371c;
                }
                uVar7 = 0;
                bVar2 = false;
                local_170 = (byte *)((long)&local_168 + 4);
                pbVar12 = (byte *)(lVar11 + (int)uVar1);
                local_168 = local_168 & 0xffffff0000000000;
                local_160 = 0;
                local_158 = 0;
                do {
                  bVar4 = pbVar12[uVar7];
                  if (bVar2) {
                    if (bVar4 == 0x22) {
                      bVar3 = pbVar12[uVar7 - 1] != 0x5c;
                    }
                    else {
                      bVar3 = false;
                    }
                  }
                  else {
                    if (bVar4 == 0x3b) goto LAB_00cc37a4;
                    bVar3 = bVar4 == 0x22;
                  }
                  bVar2 = (bool)(bVar2 ^ bVar3);
                  uVar7 = uVar7 + 1;
                } while (uVar9 != uVar7);
                uVar7 = (ulong)uVar9;
LAB_00cc37a4:
                iVar6 = (int)uVar7;
                    /* try { // try from 00cc37ac to 00cc37b7 has its CatchHandler @ 00cc3a64 */
                local_70 = pbVar12;
                local_68 = iVar6;
                FUN_0121cc9c(&local_170,&local_70);
                uVar1 = uVar9;
                if (iVar6 + 1 < (int)uVar9) {
                  uVar1 = iVar6 + 1;
                }
                uVar9 = uVar9 - uVar1;
                if (uVar9 != 0) {
                  pbVar12 = pbVar12 + (int)uVar1;
                  do {
                    uVar7 = 0;
                    bVar2 = false;
                    do {
                      bVar4 = pbVar12[uVar7];
                      if (bVar2) {
                        if (bVar4 == 0x22) {
                          bVar3 = pbVar12[uVar7 - 1] != 0x5c;
                        }
                        else {
                          bVar3 = false;
                        }
                      }
                      else {
                        if (bVar4 == 0x3b) goto LAB_00cc384c;
                        bVar3 = bVar4 == 0x22;
                      }
                      bVar2 = (bool)(bVar2 ^ bVar3);
                      uVar7 = uVar7 + 1;
                    } while (uVar9 != uVar7);
                    uVar7 = (ulong)uVar9;
LAB_00cc384c:
                    iVar6 = (int)uVar7;
                    if (iVar6 != 0) {
                      uVar8 = 0;
                      do {
                        if (pbVar12[uVar8] == 0x3d) goto LAB_00cc3874;
                        uVar8 = uVar8 + 1;
                      } while ((uVar7 & 0xffffffff) != uVar8);
                      uVar8 = uVar7 & 0xffffffff;
LAB_00cc3874:
                      local_178 = (int)uVar8;
                      local_68 = iVar6;
                      if (local_178 + 1 < iVar6) {
                        local_68 = local_178 + 1;
                      }
                      local_180 = pbVar12;
                      if (local_178 != 0) {
                        local_70 = pbVar12 + local_68;
                        local_68 = iVar6 - local_68;
                    /* try { // try from 00cc389c to 00cc38a7 has its CatchHandler @ 00cc3a7c */
                        FUN_0121c414(auStack_190,&local_70);
                    /* try { // try from 00cc38a8 to 00cc38b7 has its CatchHandler @ 00cc3a6c */
                        FUN_00cd2b70(&local_160,&local_180,auStack_190);
                        FUN_0121c4d4(auStack_190);
                      }
                    }
                    uVar1 = uVar9;
                    if (iVar6 + 1 < (int)uVar9) {
                      uVar1 = iVar6 + 1;
                    }
                    uVar9 = uVar9 - uVar1;
                    pbVar12 = pbVar12 + (int)uVar1;
                  } while (uVar9 != 0);
                }
                local_70 = local_f0;
                local_68 = local_e8;
                    /* try { // try from 00cc38d4 to 00cc39db has its CatchHandler @ 00cc3a68 */
                FUN_0121cc9c(param_1,&local_70);
                local_70 = local_e0;
                local_68 = local_d8;
                FUN_0121cc9c(param_1 + 0x10,&local_70);
                FUN_0121cbc8(param_1 + 0x20,&local_128,0,0x7fffffff);
                *(ulong *)(param_1 + 0x38) = CONCAT26(uStack_10a,CONCAT24(uStack_10c,uStack_110));
                *(ulong *)(param_1 + 0x30) = CONCAT44(uStack_114,local_118);
                *(ulong *)(param_1 + 0x3e) =
                     CONCAT26(asStack_104[0],CONCAT42(uStack_108,uStack_10a));
                FUN_0121cbc8(param_1 + 0x48,&local_100,0,0x7fffffff);
                if ((((((*(int *)(param_1 + 0x30) == 0) && (*(short *)(param_1 + 0x34) == 0)) &&
                      (*(short *)(param_1 + 0x36) == 0)) &&
                     ((*(short *)(param_1 + 0x38) == 0 && (*(short *)(param_1 + 0x3a) == 0)))) &&
                    ((*(short *)(param_1 + 0x3c) == 0 &&
                     ((*(short *)(param_1 + 0x3e) == 0 && (*(short *)(param_1 + 0x40) == 0)))))) &&
                   (*(short *)(param_1 + 0x42) == 0)) {
                  local_70 = local_c0;
                  local_68 = local_b8;
                  FUN_0121cc9c(param_1 + 0x20,&local_70);
                }
                local_70 = local_a0;
                local_68 = local_98;
                if ((local_98 != 0) && (*local_a0 == 0x2f)) {
                  local_68 = local_98 + -1;
                  local_70 = local_a0 + 1;
                }
                    /* try { // try from 00cc3a10 to 00cc3a17 has its CatchHandler @ 00cc3a60 */
                FUN_0121cc9c(param_1 + 0x58,&local_70);
                FUN_0121c688(param_1 + 0x68,&local_170);
                uVar10 = *(undefined8 *)(param_1 + 0x78);
                uVar13 = *(undefined8 *)(param_1 + 0x80);
                *(undefined8 *)(param_1 + 0x78) = local_160;
                *(undefined8 *)(param_1 + 0x80) = local_158;
                local_160 = uVar10;
                local_158 = uVar13;
                FUN_00cd09cc(&local_160);
                FUN_0121c4d4(&local_170);
                uVar10 = 1;
                goto LAB_00cc371c;
              }
            }
          }
        }
      }
    }
  }
LAB_00cc3718:
  uVar10 = 0;
LAB_00cc371c:
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_128);
  return uVar10;
}


// rea decompile_all
// name: FUN_00e314f0
// address: 0xe314f0
// body: available
// range: 0xe314f0-0xe31b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e317b0) */
/* WARNING: Removing unreachable block (ram,0x00e317c8) */
/* WARNING: Removing unreachable block (ram,0x00e31870) */
/* WARNING: Removing unreachable block (ram,0x00e31888) */

void FUN_00e314f0(long param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  byte *pbVar14;
  void *pvVar15;
  byte *local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  byte *local_d0;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar10 = *(uint *)(param_1 + 0x914);
  iVar6 = (*(int *)(param_1 + 0x910) - uVar10) + 0x80;
  iVar13 = (int)uVar10 % 0x80;
  iVar2 = 0x80 - iVar13;
  if (iVar6 <= 0x80 - iVar13) {
    iVar2 = iVar6;
  }
  uVar11 = uVar10;
  if ((iVar2 == 0) &&
     (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar11 = uVar10 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar10 = uVar10 - 1;
    if (-1 < (int)uVar11) {
      uVar10 = uVar11;
    }
    iVar13 = uVar11 - (uVar10 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar13 * 8 + 0x918) = "hackDialogRemoteTargetScheme";
  *(uint *)(param_1 + 0x914) = uVar11 + 1;
  FUN_00e11674(&local_d0,param_1);
  pbVar1 = local_d0;
  if (iStack_c8 == 4) {
    bVar4 = local_d0[3];
    uVar10 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar10 = (uint)bVar4;
    }
    if (uVar10 == 0x73) {
      bVar4 = local_d0[2];
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      if (uVar10 == 0x70) {
        bVar4 = local_d0[1];
        uVar10 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar10 = (uint)bVar4;
        }
        if (uVar10 == 0x69) {
          bVar4 = *local_d0;
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
          if (uVar10 == 0x73) {
            local_e0 = &DAT_002b0821;
            local_d8 = 3;
            lVar7 = FUN_0081a9b4(param_2 + 0xc0,&local_e0);
            local_e8 = 6;
            local_f0 = "scheme";
            lVar8 = FUN_008ad5b4(lVar7 + 0x20,&local_f0);
            pbVar14 = *(byte **)(lVar8 + 8);
            pbVar3 = (byte *)&DAT_002bc31a;
            if (pbVar14 != (byte *)0x0) {
              pbVar3 = pbVar14;
            }
            if (*(int *)(pbVar14 + -4) == 4) {
              bVar4 = pbVar1[3];
              bVar5 = pbVar3[3];
              uVar10 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar10 = (uint)bVar4;
              }
              uVar11 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar11 = (uint)bVar5;
              }
              if (uVar10 == uVar11) {
                bVar4 = pbVar1[2];
                bVar5 = pbVar3[2];
                uVar10 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar10 = (uint)bVar4;
                }
                uVar11 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar11 = (uint)bVar5;
                }
                if (uVar10 == uVar11) {
                  bVar4 = pbVar1[1];
                  bVar5 = pbVar3[1];
                  uVar10 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar10 = (uint)bVar4;
                  }
                  uVar11 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar11 = (uint)bVar5;
                  }
                  if (uVar10 == uVar11) {
                    bVar4 = *pbVar1;
                    bVar5 = *pbVar3;
                    uVar10 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar10 = (uint)bVar4;
                    }
                    uVar11 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar11 = (uint)bVar5;
                    }
                    if (uVar10 == uVar11) {
                      return;
                    }
                  }
                }
              }
            }
            uStack_124 = uStack_c4;
            local_130 = local_d0;
            uVar9 = FUN_0121b4a8(&local_130);
            local_130 = (byte *)0x278b1b;
            _uStack_128 = CONCAT44(uStack_124,6);
                    /* try { // try from 00e31764 to 00e3176f has its CatchHandler @ 00e31b5c */
            lVar8 = FUN_008ad5b4(lVar7 + 0x20,&local_130);
            lVar12 = *(long *)(lVar8 + 8);
            *(undefined8 *)(lVar8 + 8) = uVar9;
            if (*(int *)(lVar12 + -4) != 0) {
              pvVar15 = (void *)(lVar12 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar15);
              if (iVar6 == 1) {
                operator_delete__(pvVar15);
              }
            }
            local_100 = "Params";
            local_f8 = 6;
            lVar8 = FUN_0081a9b4(lVar7 + 0x10,&local_100);
            uStack_128 = 3;
            local_130 = &DAT_0028b241;
            uVar9 = FUN_0121b4a8(&local_130);
            local_130 = (byte *)0x2c968c;
            _uStack_128 = CONCAT44(uStack_124,9);
                    /* try { // try from 00e3182c to 00e31837 has its CatchHandler @ 00e31b48 */
            lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_130);
            lVar12 = *(long *)(lVar8 + 8);
            *(undefined8 *)(lVar8 + 8) = uVar9;
            if (*(int *)(lVar12 + -4) != 0) {
              pvVar15 = (void *)(lVar12 + -8);
              iVar6 = FUN_013a0a00(0xffffffff,pvVar15);
              if (iVar6 == 1) {
                operator_delete__(pvVar15);
              }
            }
            uVar9 = FUN_0108f990(0);
            FUN_01092b54(&local_130,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",
                         0x190600000031,param_1 + 0x10,0,uVar9);
            pbVar1 = local_130;
            if (local_130 != (byte *)0x0) {
              local_60 = (char *)0x0;
              uStack_58 = 0;
              uStack_b8 = 3;
              local_c0 = &DAT_0029b1fb;
              uStack_78 = CONCAT44(uStack_b4,3);
              local_70 = (undefined *)0x0;
              uStack_68 = 0;
              local_80 = "%{}";
                    /* try { // try from 00e318f8 to 00e319e7 has its CatchHandler @ 00e31b90 */
              FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
              uStack_88 = CONCAT44(uStack_54,uStack_58);
              pbVar1 = pbVar1 + 0x40;
              local_90 = local_60;
              FUN_0117db64(pbVar1,&local_90);
              uStack_a8 = CONCAT44(uStack_64,uStack_68);
              local_98 = 0x29;
              local_a0 = "Sip::Shared::hackDialogRemoteTargetScheme";
              local_b0 = local_70;
              FUN_0117d7a0(pbVar1,&local_a0,&local_b0);
              FUN_0117dc58(pbVar1,&local_c0);
              pbVar1 = local_130;
              local_c0 = &DAT_0029b1fb;
              local_60 = (char *)0x0;
              uStack_58 = 0;
              uStack_b8 = 3;
              uStack_78._0_4_ = 3;
              uStack_78._4_4_ = uStack_b4;
              local_70 = (undefined *)0x0;
              uStack_68 = 0;
              local_80 = "%{}";
              FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
              uStack_88 = CONCAT44(uStack_54,uStack_58);
              pbVar1 = pbVar1 + 0x40;
              local_90 = local_60;
              FUN_0117db64(pbVar1,&local_90);
              uStack_a8 = CONCAT44(uStack_64,uStack_68);
              local_98 = 0x21;
              local_a0 = "\nWarning, non-standard hack used.";
              local_b0 = local_70;
              FUN_0117d7a0(pbVar1,&local_a0,&local_b0);
              FUN_0117dc58(pbVar1,&local_c0);
              local_70 = &DAT_0029b1fb;
              uStack_78 = CONCAT44(uStack_78._4_4_,0x5d);
              local_80 = 
              "A dialog establishing request or response includes Contact header with unexpected URI scheme."
              ;
              local_60 = "Reason";
              uStack_68 = 3;
              uStack_58 = 6;
                    /* try { // try from 00e31a1c to 00e31a2f has its CatchHandler @ 00e31b44 */
              uVar9 = FUN_008e22fc(&local_130,&local_60,&local_70,&local_80);
              uVar10 = *(uint *)(param_1 + 0x914);
              iVar6 = (*(int *)(param_1 + 0x910) - uVar10) + 0x80;
              iVar13 = (int)uVar10 % 0x80;
              iVar2 = 0x80 - iVar13;
              if (iVar6 <= 0x80 - iVar13) {
                iVar2 = iVar6;
              }
              uVar11 = uVar10;
              if ((iVar2 == 0) &&
                 (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6,
                 iVar6 == 0x80)) {
                uVar11 = uVar10 - 0x80;
                *(undefined4 *)(param_1 + 0x910) = 0;
                uVar10 = uVar10 - 1;
                if (-1 < (int)uVar11) {
                  uVar10 = uVar11;
                }
                iVar13 = uVar11 - (uVar10 & 0xffffff80);
              }
              local_90 = (char *)((long)&uStack_88 + 4);
              *(char **)(param_1 + (long)iVar13 * 8 + 0x918) = "formatUri";
              *(uint *)(param_1 + 0x914) = uVar11 + 1;
              uStack_88 = 0;
                    /* try { // try from 00e31ac4 to 00e31acf has its CatchHandler @ 00e31b34 */
              FUN_0110a480(&local_90,lVar7,param_1 + 0x90);
              local_70 = &DAT_0029b1fb;
              uStack_58 = 0xd;
              local_60 = "Using Contact";
              uStack_68 = 3;
                    /* try { // try from 00e31af0 to 00e31b03 has its CatchHandler @ 00e31b30 */
              FUN_008ad3f0(uVar9,&local_60,&local_70,&local_90);
              FUN_0121c4d4(&local_90);
            }
            FUN_0109275c(&local_130);
          }
        }
      }
    }
  }
  return;
}


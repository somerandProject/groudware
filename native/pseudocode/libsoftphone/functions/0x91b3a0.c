// rea decompile_all
// name: FUN_0091b3a0
// address: 0x91b3a0
// body: available
// range: 0x91b3a0-0x91bb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0091b3a0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  size_t sVar9;
  undefined4 *local_e0;
  int local_d8;
  undefined4 *local_d0;
  int local_c8;
  undefined4 *local_c0;
  int local_b8;
  undefined4 *local_b0;
  int local_a8;
  undefined1 auStack_a0 [16];
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  
  iVar3 = (**(code **)(*DAT_014693a0 + 0x3a0))();
                    /* try { // try from 0091b3e0 to 0091b3fb has its CatchHandler @ 0091bbd0 */
  FUN_0121c350(&local_e0,&DAT_0145a060,0,0x7fffffff);
                    /* try { // try from 0091b400 to 0091b453 has its CatchHandler @ 0091bbd8 */
  FUN_0121c350(&local_d0,&DAT_0145a070,0,0x7fffffff);
  FUN_0121c350(&local_c0,&DAT_0145a080,0,0x7fffffff);
  FUN_0121c350(&local_b0,&DAT_0145a0a0,0,0x7fffffff);
  iVar5 = *(int *)(param_4 + 1);
  sVar9 = (size_t)iVar5;
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_4;
  }
  puVar7 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    puVar7 = local_e0;
  }
  if (iVar5 == local_d8) {
    if ((iVar5 != 0) && (iVar4 = memcmp(puVar2,puVar7,sVar9), iVar4 != 0)) {
      puVar7 = &DAT_002bc31a;
      if (local_d0 != (undefined4 *)0x0) {
        puVar7 = local_d0;
      }
      if (iVar5 == local_c8) {
LAB_0091b4d0:
        iVar4 = memcmp(puVar2,puVar7,sVar9);
        if (iVar4 == 0) goto LAB_0091b67c;
      }
LAB_0091b4e0:
      puVar7 = &DAT_002bc31a;
      if (local_c0 != (undefined4 *)0x0) {
        puVar7 = local_c0;
      }
      if (iVar5 == local_b8) {
        if ((iVar5 != 0) && (iVar4 = memcmp(puVar2,puVar7,sVar9), iVar4 != 0)) {
          puVar7 = &DAT_002bc31a;
          if (local_b0 != (undefined4 *)0x0) {
            puVar7 = local_b0;
          }
          if (iVar5 == local_a8) {
LAB_0091b544:
            iVar5 = memcmp(puVar2,puVar7,sVar9);
            if (iVar5 == 0) goto LAB_0091b67c;
          }
LAB_0091b554:
          FUN_0121c4d4(&local_b0);
          FUN_0121c4d4(&local_c0);
          FUN_0121c4d4(&local_d0);
          FUN_0121c4d4(&local_e0);
          iVar5 = *(int *)(param_4 + 1);
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)*param_4;
          }
          puVar7 = &DAT_002bc31a;
          if (DAT_0145a0c0 != (undefined4 *)0x0) {
            puVar7 = DAT_0145a0c0;
          }
          if ((iVar5 == DAT_0145a0c8) &&
             ((iVar5 == 0 || (iVar4 = memcmp(puVar2,puVar7,(long)iVar5), iVar4 == 0)))) {
            local_68 = *(undefined4 *)(param_3 + 1);
            local_70 = &DAT_002bc31a;
            if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
              local_70 = (undefined4 *)*param_3;
            }
            uVar6 = FUN_00addce4(DAT_014693a0[0xfc],&local_70,iVar3 != 0);
            goto LAB_0091b72c;
          }
          puVar7 = &DAT_002bc31a;
          if (DAT_0145a0b0 != (undefined4 *)0x0) {
            puVar7 = DAT_0145a0b0;
          }
          if ((iVar5 == DAT_0145a0b8) &&
             ((iVar5 == 0 || (iVar5 = memcmp(puVar2,puVar7,(long)iVar5), iVar5 == 0)))) {
            if (iVar3 != 0) {
              local_78 = *(undefined4 *)(param_3 + 1);
              local_80 = &DAT_002bc31a;
              if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
                local_80 = (undefined4 *)*param_3;
              }
              uVar6 = FUN_00addc28(DAT_014693a0[0xfc],&local_80);
              goto LAB_0091b72c;
            }
          }
          else {
                    /* try { // try from 0091b5f0 to 0091b60b has its CatchHandler @ 0091bbb4 */
            FUN_0121c350(&local_e0,&DAT_0145a0d0,0,0x7fffffff);
                    /* try { // try from 0091b610 to 0091b623 has its CatchHandler @ 0091bba8 */
            FUN_0121c350(&local_d0,&DAT_0145a0e0,0,0x7fffffff);
            iVar5 = *(int *)(param_4 + 1);
            puVar2 = &DAT_002bc31a;
            if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
              puVar2 = (undefined4 *)*param_4;
            }
            puVar7 = &DAT_002bc31a;
            if (local_e0 != (undefined4 *)0x0) {
              puVar7 = local_e0;
            }
            if (iVar5 == local_d8) {
              if ((iVar5 != 0) && (iVar4 = memcmp(puVar2,puVar7,(long)iVar5), iVar4 != 0)) {
                puVar7 = &DAT_002bc31a;
                if (local_d0 != (undefined4 *)0x0) {
                  puVar7 = local_d0;
                }
                if (iVar5 == local_c8) {
LAB_0091b7a0:
                  iVar5 = memcmp(puVar2,puVar7,(long)iVar5);
                  if (iVar5 == 0) goto LAB_0091b850;
                }
LAB_0091b7b0:
                FUN_0121c4d4(&local_d0);
                FUN_0121c4d4(&local_e0);
                    /* try { // try from 0091b7c4 to 0091b7df has its CatchHandler @ 0091bb84 */
                FUN_0121c350(&local_e0,&DAT_0145a090,0,0x7fffffff);
                    /* try { // try from 0091b7e4 to 0091b7f7 has its CatchHandler @ 0091bb80 */
                FUN_0121c350(&local_d0,&DAT_0145a100,0,0x7fffffff);
                iVar5 = *(int *)(param_4 + 1);
                puVar2 = &DAT_002bc31a;
                if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
                  puVar2 = (undefined4 *)*param_4;
                }
                puVar7 = &DAT_002bc31a;
                if (local_e0 != (undefined4 *)0x0) {
                  puVar7 = local_e0;
                }
                if (iVar5 == local_d8) {
                  if ((iVar5 != 0) && (iVar3 = memcmp(puVar2,puVar7,(long)iVar5), iVar3 != 0)) {
                    puVar7 = &DAT_002bc31a;
                    if (local_d0 != (undefined4 *)0x0) {
                      puVar7 = local_d0;
                    }
                    if (iVar5 == local_c8) {
LAB_0091b8f0:
                      iVar5 = memcmp(puVar2,puVar7,(long)iVar5);
                      if (iVar5 == 0) goto LAB_0091b9c4;
                    }
LAB_0091b900:
                    FUN_0121c4d4(&local_d0);
                    FUN_0121c4d4(&local_e0);
                    /* try { // try from 0091b914 to 0091b92f has its CatchHandler @ 0091bb5c */
                    FUN_0121c350(&local_e0,&DAT_0145a110,0,0x7fffffff);
                    /* try { // try from 0091b934 to 0091b96b has its CatchHandler @ 0091bb88 */
                    FUN_0121c350(&local_d0,&DAT_0145a170,0,0x7fffffff);
                    FUN_0121c350(&local_c0,&DAT_0145a050,0,0x7fffffff);
                    iVar5 = *(int *)(param_4 + 1);
                    sVar9 = (size_t)iVar5;
                    puVar2 = &DAT_002bc31a;
                    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
                      puVar2 = (undefined4 *)*param_4;
                    }
                    puVar7 = &DAT_002bc31a;
                    if (local_e0 != (undefined4 *)0x0) {
                      puVar7 = local_e0;
                    }
                    if (iVar5 == local_d8) {
                      if ((iVar5 != 0) && (iVar3 = memcmp(puVar2,puVar7,sVar9), iVar3 != 0)) {
                        puVar7 = &DAT_002bc31a;
                        if (local_d0 != (undefined4 *)0x0) {
                          puVar7 = local_d0;
                        }
                        if (iVar5 == local_c8) {
LAB_0091ba00:
                          iVar3 = memcmp(puVar2,puVar7,sVar9);
                          if (iVar3 == 0) goto LAB_0091bb34;
                        }
LAB_0091ba10:
                        puVar7 = &DAT_002bc31a;
                        if (local_c0 != (undefined4 *)0x0) {
                          puVar7 = local_c0;
                        }
                        if ((iVar5 != local_b8) ||
                           ((iVar5 != 0 && (iVar5 = memcmp(puVar2,puVar7,sVar9), iVar5 != 0)))) {
                          FUN_0121c4d4(&local_c0);
                          FUN_0121c4d4(&local_d0);
                          FUN_0121c4d4(&local_e0);
                    /* try { // try from 0091ba58 to 0091ba73 has its CatchHandler @ 0091bb58 */
                          FUN_0121c350(&local_e0,&DAT_0145a120,0,0x7fffffff);
                    /* try { // try from 0091ba78 to 0091baeb has its CatchHandler @ 0091bb60 */
                          FUN_0121c350(&local_d0,&DAT_0145a130,0,0x7fffffff);
                          FUN_0121c350(&local_c0,&DAT_0145a140,0,0x7fffffff);
                          FUN_0121c350(&local_b0,&DAT_0145a150,0,0x7fffffff);
                          FUN_0121c350(auStack_a0,&DAT_0145a180,0,0x7fffffff);
                          uStack_58 = 5;
                          local_60 = (undefined1 *)&local_e0;
                          uVar6 = FUN_0091e40c(param_4,&local_60);
                          FUN_0121c4d4(auStack_a0);
                          FUN_0121c4d4(&local_b0);
                          FUN_0121c4d4(&local_c0);
                          FUN_0121c4d4(&local_d0);
                          FUN_0121c4d4(&local_e0);
                          uVar6 = uVar6 ^ 1;
                          goto LAB_0091b72c;
                        }
                      }
                    }
                    else {
                      if (iVar5 != local_c8) goto LAB_0091ba10;
                      puVar7 = &DAT_002bc31a;
                      if (local_d0 != (undefined4 *)0x0) {
                        puVar7 = local_d0;
                      }
                      if (iVar5 != 0) goto LAB_0091ba00;
                    }
LAB_0091bb34:
                    FUN_0121c4d4(&local_c0);
                    FUN_0121c4d4(&local_d0);
                    FUN_0121c4d4(&local_e0);
                    uVar6 = 1;
                    goto LAB_0091b72c;
                  }
                }
                else {
                  if (iVar5 != local_c8) goto LAB_0091b900;
                  puVar7 = &DAT_002bc31a;
                  if (local_d0 != (undefined4 *)0x0) {
                    puVar7 = local_d0;
                  }
                  if (iVar5 != 0) goto LAB_0091b8f0;
                }
LAB_0091b9c4:
                FUN_0121c4d4(&local_d0);
                FUN_0121c4d4(&local_e0);
                uVar6 = thunk_FUN_0066e51c();
                goto LAB_0091b72c;
              }
            }
            else {
              if (iVar5 != local_c8) goto LAB_0091b7b0;
              puVar7 = &DAT_002bc31a;
              if (local_d0 != (undefined4 *)0x0) {
                puVar7 = local_d0;
              }
              if (iVar5 != 0) goto LAB_0091b7a0;
            }
LAB_0091b850:
            FUN_0121c4d4(&local_d0);
            FUN_0121c4d4(&local_e0);
            if (iVar3 != 0) {
              local_88 = *(undefined4 *)(param_3 + 1);
              local_90 = &DAT_002bc31a;
              if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
                local_90 = (undefined4 *)*param_3;
              }
              uVar6 = FUN_00adddb0(DAT_014693a0[0xfc],&local_90);
              goto LAB_0091b72c;
            }
          }
          uVar6 = 0;
          goto LAB_0091b72c;
        }
      }
      else {
        if (iVar5 != local_a8) goto LAB_0091b554;
        puVar7 = &DAT_002bc31a;
        if (local_b0 != (undefined4 *)0x0) {
          puVar7 = local_b0;
        }
        if (iVar5 != 0) goto LAB_0091b544;
      }
    }
  }
  else {
    if (iVar5 != local_c8) goto LAB_0091b4e0;
    puVar7 = &DAT_002bc31a;
    if (local_d0 != (undefined4 *)0x0) {
      puVar7 = local_d0;
    }
    if (iVar5 != 0) goto LAB_0091b4d0;
  }
LAB_0091b67c:
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  local_d8 = *(int *)(param_3 + 1);
  local_e0 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_e0 = (undefined4 *)*param_3;
  }
  FUN_0121c414(&local_60,&local_e0);
  lVar8 = DAT_014693a0[0xfc];
  plVar1 = (long *)(lVar8 + 1000);
                    /* try { // try from 0091b6d0 to 0091b6db has its CatchHandler @ 0091bbbc */
  iVar5 = FUN_00805740(plVar1,&local_60);
  if (((iVar5 == *(int *)(lVar8 + 0x3f0)) ||
      (lVar8 = *(long *)(*plVar1 + (long)iVar5 * 0x18 + 0x10), lVar8 == 0)) ||
     (*(long *)(lVar8 + 0x308) == 0)) {
    uVar6 = 0;
  }
  else {
                    /* try { // try from 0091b714 to 0091b717 has its CatchHandler @ 0091bbb8 */
    uVar6 = (**(code **)(*(long *)DAT_014693a0[0xfc] + 0x18))();
  }
  FUN_0121c4d4(&local_60);
LAB_0091b72c:
  return uVar6 & 1;
}


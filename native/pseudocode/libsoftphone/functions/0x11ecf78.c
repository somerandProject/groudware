// rea decompile_all
// name: FUN_011ecf78
// address: 0x11ecf78
// body: available
// range: 0x11ecf78-0x11ed503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011ecf78(long *param_1,undefined8 *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  void *pvVar12;
  ulong *puVar13;
  long lVar14;
  ulong *local_f0;
  undefined8 local_e8;
  int local_e0;
  void *local_d8;
  long local_d0;
  long lStack_c8;
  ulong *local_b8;
  int local_b0;
  int local_ac;
  void *local_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  int local_98 [2];
  int local_90 [2];
  void *local_88;
  int iStack_80;
  undefined4 uStack_7c;
  int local_78 [2];
  void *local_70;
  int iStack_68;
  undefined4 uStack_64;
  int local_48 [2];
  
  puVar13 = (ulong *)*param_1;
  lVar14 = param_1[1];
  pvVar12 = *(void **)(param_3 + 2);
  iVar6 = *param_3;
  local_f0 = puVar13;
  local_e8 = lVar14;
  iVar4 = FUN_0109c3dc(&local_f0);
  uVar7 = (int)lVar14 - iVar4;
  local_70 = pvVar12;
  iStack_68 = iVar6;
  iVar5 = FUN_0109c3dc(&local_70);
  uVar1 = iVar6 - iVar5;
  if ((int)uVar1 <= (int)uVar7) {
    if ((uVar7 == uVar1) && (uVar7 != 0)) {
      uVar9 = 0;
      do {
        if (*(char *)((long)puVar13 + uVar9 + (long)iVar4) !=
            *(char *)((long)pvVar12 + uVar9 + (long)iVar5)) {
          iVar6 = (int)uVar9;
          if ((int)uVar7 <= iVar6) {
            return 1;
          }
          if (*(byte *)((long)pvVar12 + (long)iVar6 + (long)iVar5) <=
              *(byte *)((long)puVar13 + (long)iVar6 + (long)iVar4)) {
            return 1;
          }
          goto LAB_011ecff8;
        }
        uVar9 = uVar9 + 1;
      } while (uVar7 != uVar9);
    }
    return 1;
  }
LAB_011ecff8:
  lStack_c8 = param_1[1];
  local_d0 = *param_1;
  FUN_0091fc80(&local_b8,&local_d0);
  local_70 = *(void **)(param_3 + 2);
  iStack_68 = *param_3;
  local_f0 = local_b8;
  local_e8._0_4_ = local_b0;
  local_88 = *(void **)(param_3 + 6);
  iStack_80 = param_3[4];
                    /* try { // try from 011ed03c to 011ed04f has its CatchHandler @ 011ed514 */
  FUN_011ec724(&local_a8,&local_f0,&local_70,&local_88);
  iVar6 = local_b0;
  if (10 < local_b0) {
    local_f0 = *(ulong **)(param_3 + 2);
    iVar4 = *param_3;
    local_e8._0_4_ = iVar4;
    iVar5 = FUN_0109c3dc(&local_f0);
    if (((iVar6 == iVar4 - iVar5) && ((char)*local_b8 == '\0')) &&
       (*(char *)((long)local_b8 + 1) == '\x01')) {
      uVar7 = local_b0 - 2;
      if (uVar7 != 0) {
        uVar9 = 0;
        do {
          if (*(char *)((long)local_b8 + uVar9 + 2) == '\0') {
            uVar7 = (uint)uVar9;
            break;
          }
          uVar9 = uVar9 + 1;
        } while (uVar7 != uVar9);
      }
      if (uVar7 + 2 != local_b0) {
        lVar14 = 0;
        do {
          if (-lVar14 == (long)(int)uVar7) goto LAB_011ed1bc;
          lVar2 = lVar14 + (long)(int)uVar7 + 1;
          lVar14 = lVar14 + -1;
        } while (*(char *)((long)local_b8 + lVar2) == -1);
        if ((int)lVar14 == 0) {
LAB_011ed1bc:
          local_d8 = (void *)0x0;
          local_f0 = (ulong *)0x0;
          local_e8 = 0;
          local_e0 = 0;
          iStack_a0 = (local_b0 - uVar7) + -3;
          local_a8 = (void *)((long)local_b8 + (long)(int)(uVar7 + 3));
          local_98[0] = 0;
                    /* try { // try from 011ed1f8 to 011ed32f has its CatchHandler @ 011ed504 */
          local_70 = local_a8;
          iStack_68 = iStack_a0;
          bVar3 = FUN_0104aa74(local_90,&local_70,&local_a8);
          if ((bVar3 & local_90[0] == 0x20000010) == 1) {
            iStack_68 = iStack_a0;
            uStack_64 = uStack_9c;
            local_70 = local_a8;
            uVar9 = FUN_0104aca8(local_98,&local_70,&local_a8);
            if ((uVar9 & 1) == 0) goto LAB_011ed36c;
            local_78[0] = 0;
            local_88 = local_a8;
            iStack_80 = local_98[0];
            local_70 = local_a8;
            iStack_68 = local_98[0];
            uVar9 = FUN_0104aa74(local_48,&local_70,&local_88);
            if (((uVar9 & 1) == 0) || (local_48[0] != 0x20000010)) goto LAB_011ed36c;
            iStack_68 = iStack_80;
            uStack_64 = uStack_7c;
            local_70 = local_88;
            uVar9 = FUN_0104aca8(local_78,&local_70,&local_88);
            if ((uVar9 & 1) == 0) goto LAB_011ed36c;
            local_70 = local_88;
            iStack_68 = local_78[0];
            uVar9 = FUN_011d2d68(&local_f0,local_48[0],&local_70);
            iVar6 = local_78[0];
            if ((uVar9 & 1) == 0) goto LAB_011ed36c;
            lVar14 = (long)local_78[0];
            local_78[0] = 0;
            local_88 = (void *)((long)local_88 + lVar14);
            iStack_80 = iStack_80 - iVar6;
            local_70 = local_88;
            iStack_68 = iStack_80;
            bVar3 = FUN_0104aa74(local_48,&local_70,&local_88);
            if ((bVar3 & local_48[0] == 4) != 1) goto LAB_011ed36c;
            iStack_68 = iStack_80;
            uStack_64 = uStack_7c;
            local_70 = local_88;
            uVar9 = FUN_0104aca8(local_78,&local_70,&local_88);
            if (((uVar9 & 1) == 0) || (iStack_80 != local_78[0])) goto LAB_011ed36c;
            if ((*(int *)(param_2 + 1) == local_78[0]) &&
               ((local_78[0] == 0 ||
                (iVar6 = memcmp((void *)*param_2,local_88,(long)local_78[0]), iVar6 == 0)))) {
              uVar11 = 2;
              switch(param_4) {
              case 2:
                if ((int)local_e8 == 6) {
                  puVar13 = &DAT_013f1c18;
LAB_011ed428:
                  uVar8 = *local_f0 ^ *puVar13;
                  uVar10 = local_f0[1] ^ puVar13[1];
                  uVar9 = local_f0[2] ^ puVar13[2];
LAB_011ed4e8:
                  if ((uVar8 == 0 && uVar10 == 0) && uVar9 == 0) {
                    uVar11 = 0;
                    goto switchD_011ed3f0_caseD_3;
                  }
                }
                break;
              default:
                goto switchD_011ed3f0_caseD_3;
              case 4:
                if ((int)local_e8 == 6) {
                  puVar13 = &DAT_013f1a20;
                  goto LAB_011ed428;
                }
                break;
              case 5:
                if ((int)local_e8 == 9) {
                  puVar13 = &DAT_013f1ad0;
LAB_011ed4b4:
                  uVar8 = *local_f0 ^ *puVar13 | local_f0[1] ^ puVar13[1];
                  uVar10 = local_f0[2] ^ puVar13[2] | local_f0[3] ^ puVar13[3];
                  uVar9 = (ulong)((uint)local_f0[4] ^ (uint)puVar13[4]);
                  goto LAB_011ed4e8;
                }
                break;
              case 6:
                if ((int)local_e8 == 9) {
                  puVar13 = &DAT_013f1a40;
                  goto LAB_011ed4b4;
                }
                break;
              case 7:
                if ((int)local_e8 == 9) {
                  puVar13 = &DAT_013f1a70;
                  goto LAB_011ed4b4;
                }
                break;
              case 8:
                if ((int)local_e8 == 9) {
                  puVar13 = &DAT_013f1aa0;
                  goto LAB_011ed4b4;
                }
              }
              uVar11 = 2;
            }
            else {
              uVar11 = 1;
            }
          }
          else {
LAB_011ed36c:
            uVar11 = 3;
          }
switchD_011ed3f0_caseD_3:
          if (local_e0 != 0) {
            memset(local_d8,0,(long)local_e0);
          }
          local_e0 = 0x7fffffff;
          if (local_d8 != (void *)0x0) {
            operator_delete__(local_d8);
          }
          local_e8._0_4_ = 0;
          local_d8 = (void *)0xffffffffffffffff;
          if (local_e8._4_4_ != 0) {
            memset(local_f0,0,(long)local_e8._4_4_ << 2);
          }
          if (local_f0 != (ulong *)0x0) {
            operator_delete__(local_f0);
          }
          goto LAB_011ed174;
        }
      }
    }
  }
  uVar11 = 3;
LAB_011ed174:
  local_b0 = 0;
  if (local_ac != 0) {
    memset(local_b8,0,(long)local_ac);
  }
  if (local_b8 != (ulong *)0x0) {
    operator_delete__(local_b8);
  }
  return uVar11;
}


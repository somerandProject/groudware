// rea decompile_all
// name: FUN_00e21d50
// address: 0xe21d50
// body: available
// range: 0xe21d50-0xe2232b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe22328 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e21d50(long param_1,int *param_2,long param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  void *__s1;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  char *local_118;
  uint local_110;
  char *local_108;
  undefined4 local_100;
  ulong local_f8;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined7 uStack_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  ulong local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  param_3 = param_3 + 0x10;
  local_90 = "Headers";
  local_88 = 7;
  local_a0 = "P-Stir-Verstat";
  local_98 = 0xe;
  lVar8 = FUN_0122bf84(param_3,&local_90,&local_a0);
  if (lVar8 != 0) {
    puVar9 = *(undefined4 **)(lVar8 + 8);
    puVar2 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      puVar2 = puVar9;
    }
    if (puVar9[-1] == 0x14) {
      lVar8 = 0x13;
      do {
        if (lVar8 == -1) {
          iVar7 = 2;
          goto LAB_00e21e74;
        }
        bVar3 = "TN-Validation-Passed"[lVar8];
        bVar4 = *(byte *)((long)puVar2 + lVar8);
        lVar8 = lVar8 + -1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        uVar12 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar12 = (uint)bVar4;
        }
      } while (uVar6 == uVar12);
      lVar8 = 0x13;
      do {
        if (lVar8 == -1) {
          iVar7 = 3;
          goto LAB_00e21e74;
        }
        bVar3 = "TN-Validation-Failed"[lVar8];
        bVar4 = *(byte *)((long)puVar2 + lVar8);
        lVar8 = lVar8 + -1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        uVar12 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar12 = (uint)bVar4;
        }
      } while (uVar6 == uVar12);
    }
  }
  iVar7 = 0;
LAB_00e21e74:
  *param_2 = iVar7;
  local_b0 = "Headers";
  local_a8 = 7;
  local_c0 = "P-Attestation-Indicator";
  local_b8 = 0x17;
  lVar8 = FUN_0122bf84(param_3,&local_b0,&local_c0);
  if (lVar8 == 0) {
LAB_00e21f34:
    iVar7 = 0;
  }
  else {
    pbVar10 = *(byte **)(lVar8 + 8);
    pbVar1 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar1 = pbVar10;
    }
    if (*(int *)(pbVar10 + -4) != 1) goto LAB_00e21f34;
    bVar3 = *pbVar1;
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 == 0x61) {
      iVar7 = 1;
    }
    else {
      bVar3 = *pbVar1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x62) {
        iVar7 = 2;
      }
      else {
        bVar3 = *pbVar1;
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 != 99) goto LAB_00e21f34;
        iVar7 = 3;
      }
    }
  }
  param_2[1] = iVar7;
  local_d0 = "Headers";
  local_e0 = "P-Origination-ID";
  local_c8 = 7;
  local_d8 = 0x10;
  lVar8 = FUN_0122bf84(param_3,&local_d0,&local_e0);
  if (lVar8 == 0) {
    lVar8 = *(long *)(param_2 + 2);
    *(undefined **)(param_2 + 2) = &DAT_003217e4;
    iVar7 = *(int *)(lVar8 + -4);
  }
  else {
    lVar14 = *(long *)(lVar8 + 8);
    if (*(int *)(lVar14 + -4) != 0) {
      FUN_013a0a00(1,lVar14 + -8);
    }
    lVar8 = *(long *)(param_2 + 2);
    *(long *)(param_2 + 2) = lVar14;
    iVar7 = *(int *)(lVar8 + -4);
  }
  if (iVar7 != 0) {
    iVar7 = FUN_013a0a00(0xffffffff,(void *)(lVar8 + -8));
    if (iVar7 == 1) {
      operator_delete__((void *)(lVar8 + -8));
    }
  }
  if (*param_2 != 0) {
    return;
  }
  local_78 = *(uint *)(param_1 + 0x26c);
  local_f8 = 0;
  uStack_f0 = 0;
  local_e9 = 0;
  uStack_e8 = 0;
  if (4 < (int)local_78) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 00e22314 to 00e2232b has its CatchHandler @ 00e22334 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x9b20000002b);
  }
  local_70 = (char *)(param_1 + 0x270);
  uVar13 = (ulong)&local_f8 | 4;
  local_f8 = (ulong)local_78;
  local_80 = uVar13;
  local_68 = local_78;
  FUN_00e36240(&local_80,&local_70);
  uVar15 = 0xffffffffffffffff;
  do {
    uVar15 = uVar15 + 1;
    if (uVar15 == (local_f8 & 0xffffffff)) {
      return;
    }
    local_108 = "Headers";
    local_100 = 7;
                    /* try { // try from 00e22060 to 00e22093 has its CatchHandler @ 00e22348 */
    FUN_00e0e210(&local_70,uVar13);
    local_110 = local_68;
    local_118 = local_70;
    local_70 = "";
    local_68 = 0;
    lVar8 = FUN_0122bf84(param_3,&local_108,&local_118);
    uVar13 = uVar13 + 4;
  } while (lVar8 == 0);
  local_70 = "Uri";
  local_68 = 3;
                    /* try { // try from 00e220b4 to 00e220d7 has its CatchHandler @ 00e22330 */
  uVar6 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_70,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  local_70 = "UserParams";
  local_68 = 10;
                    /* try { // try from 00e220f0 to 00e22113 has its CatchHandler @ 00e2232c */
  uVar6 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_70,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  uVar6 = *(uint *)(lVar8 + 0x28);
  lVar8 = *(long *)(lVar8 + 0x20);
  if (uVar6 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    while( true ) {
      __s1 = (void *)**(undefined8 **)(lVar8 + uVar15 * 8);
      iVar11 = *(int *)((long)__s1 + -4);
      bVar5 = iVar11 == 7;
      iVar7 = iVar11;
      if (6 < iVar11) {
        iVar7 = 7;
      }
      if (iVar7 != 0) {
        iVar7 = memcmp(__s1,"verstat",(long)iVar7);
        bVar5 = false;
        if (iVar7 == 0) {
          bVar5 = iVar11 == 7;
        }
      }
      if (bVar5) break;
      uVar15 = uVar15 + 1;
      if (uVar6 == uVar15) {
        return;
      }
    }
  }
  if ((uint)uVar15 == uVar6) {
    return;
  }
  lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar15 * 8);
  if (lVar8 == 0) {
    return;
  }
  puVar9 = *(undefined4 **)(lVar8 + 8);
  iVar7 = puVar9[-1];
  puVar2 = &DAT_002bc31a;
  if (puVar9 != (undefined4 *)0x0) {
    puVar2 = puVar9;
  }
  if (0x13 < iVar7) {
    lVar8 = 0x13;
    do {
      if (lVar8 == -1) {
        iVar11 = 2;
        goto LAB_00e2224c;
      }
      bVar3 = *(byte *)((long)puVar2 + lVar8);
      bVar4 = "TN-Validation-Passed"[lVar8];
      lVar8 = lVar8 + -1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
    } while (uVar6 == uVar12);
    lVar8 = 0x13;
    do {
      if (lVar8 == -1) {
        iVar11 = 3;
        goto LAB_00e2224c;
      }
      bVar3 = *(byte *)((long)puVar2 + lVar8);
      bVar4 = "TN-Validation-Failed"[lVar8];
      lVar8 = lVar8 + -1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar12 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar12 = (uint)bVar4;
      }
    } while (uVar6 == uVar12);
  }
  iVar11 = 0;
LAB_00e2224c:
  *param_2 = iVar11;
  if (1 < iVar7) {
    pbVar1 = (byte *)((long)puVar9 + (ulong)(iVar7 - 2));
    bVar3 = pbVar1[1];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 == 99) {
      bVar3 = *pbVar1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x2d) {
        iVar7 = 3;
        goto LAB_00e2225c;
      }
    }
    else if (uVar6 == 0x62) {
      bVar3 = *pbVar1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x2d) {
        iVar7 = 2;
        goto LAB_00e2225c;
      }
    }
    else if (uVar6 == 0x61) {
      bVar3 = *pbVar1;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x2d) {
        iVar7 = 1;
        goto LAB_00e2225c;
      }
    }
  }
  iVar7 = 0;
LAB_00e2225c:
  param_2[1] = iVar7;
  return;
}


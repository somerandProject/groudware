// rea decompile_all
// name: FUN_011b4bf4
// address: 0x11b4bf4
// body: available
// range: 0x11b4bf4-0x11b4dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b4d94 to 0x11b5a54 FUN_011b5a54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11b4dc4 to 0x11b55ec FUN_011b55ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011b49a8) */

void FUN_011b4bf4(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  short sVar9;
  ushort uVar10;
  long *plVar11;
  long *plVar12;
  size_t __n;
  int *piVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  undefined8 uVar17;
  long lVar18;
  void *pvVar19;
  uint uVar20;
  long lStack_c0;
  undefined8 uStack_b8;
  char *pcStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  long *plStack_78;
  
  iVar6 = *(int *)(param_1 + 0xd0);
  if (iVar6 == 2) {
    FUN_0109f158(param_1 + 0x48);
    FUN_0109f158(param_1 + 0x90);
    FUN_011b58c8(param_1);
    FUN_011b5a54(param_1);
    return;
  }
  if (iVar6 != 1) {
    if (iVar6 == 0) {
      FUN_011b5080(param_1);
      FUN_011b51ac(param_1 + 0x60);
      *(undefined4 *)(param_1 + 200) = 0;
      if (*(int *)(param_1 + 0xf8) != 0) {
        iVar6 = *(int *)(param_1 + 0xf8) + -1;
        *(int *)(param_1 + 0xf8) = iVar6;
        FUN_0121c4d4(*(long *)(param_1 + 0xf0) + (long)iVar6 * 0x30 + 0x20);
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          lVar14 = (long)*(int *)(param_1 + 0xf8) + -1;
          *(int *)(param_1 + 0xf8) = (int)lVar14;
          FUN_0121c4d4(*(long *)(param_1 + 0xf0) + lVar14 * 0x30 + 0x20);
        }
      }
      pvVar19 = *(void **)(param_1 + 0x108);
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined8 *)(param_1 + 0x108) = 0;
      iVar6 = *(int *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (iVar6 != 0) {
        memset(pvVar19,0,(long)iVar6);
      }
      if (pvVar19 != (void *)0x0) {
        operator_delete__(pvVar19);
      }
      pvVar19 = *(void **)(param_1 + 0x118);
      *(undefined8 *)(param_1 + 0x118) = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_011b8cb0((long)pvVar19 + 0x880);
        FUN_011babdc((long)pvVar19 + 0x458);
        FUN_011b6ad0((long)pvVar19 + 0x238);
        FUN_011b6ad0((long)pvVar19 + 0x18);
        operator_delete(pvVar19);
      }
      pvVar19 = *(void **)(param_1 + 0x120);
      *(undefined8 *)(param_1 + 0x120) = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_011b8cb0((long)pvVar19 + 0x880);
        FUN_011babdc((long)pvVar19 + 0x458);
        FUN_011b6ad0((long)pvVar19 + 0x238);
        FUN_011b6ad0((long)pvVar19 + 0x18);
        operator_delete(pvVar19);
      }
      pvVar19 = *(void **)(param_1 + 0x128);
      *(undefined8 *)(param_1 + 0x128) = 0;
      if (pvVar19 != (void *)0x0) {
        FUN_011b8cb0((long)pvVar19 + 0x880);
        FUN_011babdc((long)pvVar19 + 0x458);
        FUN_011b6ad0((long)pvVar19 + 0x238);
        FUN_011b6ad0((long)pvVar19 + 0x18);
        operator_delete(pvVar19);
      }
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0;
    }
    return;
  }
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x120);
  FUN_011b52c8(param_1);
  if (*(int *)(param_1 + 0xc4) == 1) {
    FUN_011b55ec();
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) == uVar2) goto LAB_011b468c;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar20 = *(uint *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x110);
  lVar14 = param_1 + 0x108;
  if (iVar3 == 0) {
    uVar4 = *(uint *)(param_1 + 0x68);
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    iVar5 = uVar2 - uVar7 * uVar4;
    lVar15 = *(long *)(param_1 + 0x60);
    iVar16 = *(int *)(param_1 + 0x114);
    lVar18 = (long)iVar5;
    piVar13 = (int *)(lVar15 + (long)iVar5 * 0x10 + 0xc);
    if (*piVar13 < iVar16) goto LAB_011b47a4;
    puVar1 = (undefined8 *)(lVar15 + lVar18 * 0x10);
    uVar17 = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x108) = *puVar1;
    *puVar1 = uVar17;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(puVar1 + 1);
    *(undefined4 *)(puVar1 + 1) = 0;
    iVar3 = *(int *)(param_1 + 0x114);
    *(int *)(param_1 + 0x114) = *piVar13;
    *piVar13 = iVar3;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x68);
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    lVar15 = *(long *)(param_1 + 0x60);
    iVar16 = *(int *)(param_1 + 0x114);
    lVar18 = (long)(int)(uVar2 - uVar7 * uVar4);
LAB_011b47a4:
    puVar1 = (undefined8 *)(lVar15 + lVar18 * 0x10);
    iVar5 = *(int *)(puVar1 + 1);
    uStack_a0 = (undefined **)*puVar1;
    if (iVar16 - iVar3 < iVar5) {
      uStack_98 = (void *)CONCAT44(uStack_98._4_4_,iVar5);
      FUN_008eb614(lVar14,&uStack_a0);
    }
    else {
      pcStack_b0 = *(char **)(param_1 + 0x108);
      *(int *)(param_1 + 0x110) = iVar5 + iVar3;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar5 + iVar3);
      uStack_98 = (void *)CONCAT44(uStack_98._4_4_,iVar5);
      FUN_0070e430(&pcStack_b0,&uStack_a0);
    }
  }
  iVar3 = *(int *)(param_1 + 0x70);
  iVar16 = *(int *)(param_1 + 0x74) - iVar3;
  while (1 < iVar16) {
    uVar4 = *(uint *)(param_1 + 0x68);
    uVar2 = iVar3 + 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar2 / uVar4;
    }
    *(uint *)(param_1 + 0x70) = uVar2;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)(uVar2 - uVar7 * uVar4) * 0x10);
    iVar3 = *(int *)(puVar1 + 1);
    uStack_a0 = (undefined **)*puVar1;
    uStack_98._4_4_ = (undefined4)((ulong)uStack_98 >> 0x20);
    if (*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) < iVar3) {
      uStack_98 = (void *)CONCAT44(uStack_98._4_4_,iVar3);
      FUN_008eb614(lVar14,&uStack_a0);
    }
    else {
      iVar16 = *(int *)(param_1 + 0x110) + iVar3;
      pcStack_b0 = *(char **)(param_1 + 0x108);
      *(int *)(param_1 + 0x110) = iVar16;
      uStack_a8._4_4_ = (undefined4)((ulong)uStack_a8 >> 0x20);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar16);
      uStack_98 = (void *)CONCAT44(uStack_98._4_4_,iVar3);
      FUN_0070e430(&pcStack_b0,&uStack_a0);
    }
    iVar3 = *(int *)(param_1 + 0x70);
    iVar16 = *(int *)(param_1 + 0x74) - iVar3;
  }
  iVar6 = uVar20 - iVar6;
  do {
    if (*(long *)(param_1 + 0x138) == 0) {
LAB_011b4a5c:
      bVar8 = false;
      break;
    }
    uVar2 = *(uint *)(param_1 + 0x68);
    lVar15 = *(long *)(param_1 + 0x60);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = *(uint *)(param_1 + 0x70) / uVar2;
    }
    iVar3 = *(uint *)(param_1 + 0x70) - uVar4 * uVar2;
    puVar1 = (undefined8 *)(lVar15 + (long)iVar3 * 0x10);
    sVar9 = FUN_011b5ccc(param_1,puVar1,lVar14);
    if (sVar9 != -1) {
      uStack_a8 = 0;
      uStack_a0 = (undefined **)0x2b8a70;
      pcStack_b0 = (char *)((long)&uStack_a8 + 4);
      uStack_98 = (void *)0x19c0000003b;
      FUN_011b4dd8(param_1,sVar9,&uStack_a0,&pcStack_b0);
      FUN_0121c4d4(&pcStack_b0);
      bVar8 = true;
      break;
    }
    piVar13 = (int *)(lVar15 + (long)iVar3 * 0x10 + 8);
    if (*piVar13 == 0) goto LAB_011b4a5c;
    lVar18 = *(long *)(param_1 + 0x138);
    uStack_a0 = (undefined **)CONCAT35(uStack_a0._5_3_,0xff00000000);
    uStack_98 = (void *)0x0;
    uStack_90 = 0;
    iVar16 = *(int *)(param_1 + 0x100);
    if (lVar18 == *(long *)(param_1 + 0x128)) {
      iVar16 = iVar16 + 1;
    }
    uStack_a0 = (undefined **)CONCAT44(uStack_a0._4_4_,iVar16);
    if (&uStack_98 != puVar1) {
      uStack_98 = (void *)*puVar1;
      iVar16 = *piVar13;
      *puVar1 = 0;
      *piVar13 = 0;
      uStack_90 = CONCAT44(*(undefined4 *)(lVar15 + (long)iVar3 * 0x10 + 0xc),iVar16);
      *puVar1 = 0;
      puVar1[1] = 0;
      lVar18 = *(long *)(param_1 + 0x138);
    }
    uVar10 = FUN_011b5ec4(param_1,lVar18,&uStack_a0);
    if (uVar10 == 0xffff) {
      if (uStack_a0._4_1_ == '\x14') {
        *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
        FUN_011b5bf4(param_1);
      }
      FUN_0118cddc(param_1,&uStack_a0);
      bVar8 = false;
    }
    else {
      uVar20 = uVar20 & 0xffff0000 | (uint)uVar10;
      uStack_b8 = 0;
      pcStack_b0 = "/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
      uStack_a8 = 0x1b60000003b;
      lStack_c0 = (long)&uStack_b8 + 4;
      FUN_011b4dd8(param_1,uVar20,&pcStack_b0,&lStack_c0);
      FUN_0121c4d4(&lStack_c0);
      bVar8 = true;
    }
    uVar2 = uStack_90._4_4_;
    __n = (size_t)(int)uStack_90._4_4_;
    uStack_90 = (ulong)uStack_90._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(uStack_98,0,__n);
    }
    if (uStack_98 != (void *)0x0) {
      operator_delete__(uStack_98);
    }
  } while (uVar10 == 0xffff);
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) != uVar2) {
    uVar20 = *(uint *)(param_1 + 0x68);
    uVar4 = 0;
    if (uVar20 != 0) {
      uVar4 = uVar2 / uVar20;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x60) + (long)(int)(uVar2 - uVar4 * uVar20) * 0x10 + 8) = 0;
  }
  if (bVar8) {
    return;
  }
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) != iVar6) {
    FUN_0109f05c(param_1 + 0x30);
  }
LAB_011b468c:
  if (*(long *)(param_1 + 0x138) != 0) {
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_a0 = &PTR_LAB_013f6698;
    plStack_78 = &uStack_a0;
    uStack_90 = 0x11b4658;
    uStack_88 = 0;
    uStack_98 = (void *)param_1;
    plVar11 = operator_new(0x48);
    *plVar11 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar11 + 1);
    plVar11[8] = 0;
    *plVar11 = (long)&PTR_LAB_013ccaa8;
    plVar11[4] = 0;
    plVar11[3] = 0;
    plVar11[6] = 0;
    plVar11[5] = 0;
    *(undefined8 *)((long)plVar11 + 0x37) = 0;
    if (plStack_78 != (long *)0x0) {
      lVar14 = (**(code **)(*plStack_78 + 0x10))();
      plVar11[8] = lVar14;
    }
    plVar12 = *(long **)(param_1 + 0xa0);
    *(long **)(param_1 + 0xa0) = plVar11;
    plVar11[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
    plVar11[2] = 0x1ce0000003b;
    if ((plVar12 != plVar11) && (plVar12 != (long *)0x0)) {
      (**(code **)(*plVar12 + 8))();
    }
  }
  return;
}


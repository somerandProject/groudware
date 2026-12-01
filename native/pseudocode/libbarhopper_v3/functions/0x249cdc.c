// rea decompile_all
// name: FUN_00249cdc
// address: 0x249cdc
// body: available
// range: 0x249cdc-0x24a433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24a430 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00249cdc(void)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  long *plVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *__ptr;
  undefined8 uVar11;
  undefined4 extraout_w1;
  undefined8 *puVar12;
  code *extraout_x8;
  long lVar13;
  int *piVar14;
  bool bVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined1 auVar22 [16];
  code *local_420;
  code *pcStack_418;
  undefined1 *puStack_410;
  undefined1 *puStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  char *pcStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3d8 [24];
  code *local_3c0;
  code *pcStack_3b8;
  undefined1 *puStack_3b0;
  undefined1 *puStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  char *pcStack_390;
  undefined8 uStack_388;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  long local_360 [3];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined1 auStack_330 [104];
  undefined8 local_2c8;
  long local_2c0;
  long lStack_2b8;
  undefined8 local_2b0;
  undefined1 auStack_2a8 [104];
  undefined1 auStack_240 [8];
  long local_238;
  long local_230;
  long local_228;
  undefined4 local_21c;
  undefined8 local_1e0;
  uint local_1d4;
  int *local_1d0 [3];
  undefined8 *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  long local_1a0;
  long local_198;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined **local_a0;
  ulong local_98;
  undefined ***local_80;
  long local_68;
  
  auVar22 = FUN_00229220();
  puVar12 = auVar22._8_8_;
  puVar9 = auVar22._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar17 = 0;
  puVar21 = (undefined8 *)*puVar12;
  piVar14 = (int *)(puVar21 + 0xf);
  *piVar14 = 0;
  pcVar16 = (char *)*puVar21;
  if ((int)*(uint *)(pcVar16 + 4) < 0x1b) goto LAB_0024a350;
  if (*pcVar16 == '\0') {
    uVar17 = 0;
    goto LAB_0024a350;
  }
  local_1d4 = *(uint *)(pcVar16 + 4);
  FUN_00245158(auStack_240,puVar12);
  if (0x1c < *(int *)(pcVar16 + 4)) {
    FUN_0024e094(auStack_2a8,auStack_240);
    uVar17 = FUN_0024e14c(auStack_2a8);
    if ((uVar17 & 1) == 0) {
      local_a0 = (undefined **)((ulong)local_a0 & 0xffffffff00000000);
      iVar7 = (**(code **)(pcVar16 + 0xe0))(&local_a0);
      if (iVar7 != 0) {
        uVar11 = FUN_0024558c(&local_170);
        uVar17 = (ulong)&local_170 | 1;
        if (((ulong)local_170 & 1) != 0) {
          uVar17 = local_160;
        }
        FUN_0024ddc4(uVar11,"NN API returned error %s at line %d while %s.\n",uVar17,0x18e6,
                     "getting number of NNAPI devices");
        *piVar14 = iVar7;
        FUN_00485e08(&local_170);
        uVar17 = 1;
        goto LAB_0024a350;
      }
      uVar17 = (ulong)(1 < (uint)local_a0);
      if ((uint)local_a0 < 2) goto LAB_0024a350;
    }
    else {
      local_168 = (long *)0x0;
      local_170 = (long *)0x0;
      local_160 = 0;
      uVar6 = FUN_00245304(puVar9,puVar12,pcVar16,piVar14,&local_170);
      if (uVar6 == 0) {
        if (local_170 == local_168) {
          bVar15 = false;
          bVar5 = local_238 == 0;
        }
        else {
          iVar7 = FUN_00248620(puVar9,pcVar16,&local_170,&local_1d4,piVar14);
          bVar5 = iVar7 == 0;
          bVar15 = bVar5;
        }
        uVar17 = (ulong)!bVar5;
      }
      else {
        uVar17 = (ulong)uVar6;
        bVar15 = false;
      }
      FUN_001ab3e8(&local_170);
      if (!bVar15) goto LAB_0024a350;
    }
  }
  local_2c0 = 0;
  lStack_2b8 = 0;
  local_2b0 = 0;
  uVar10 = (*(code *)puVar9[1])(puVar9,&local_2c8);
  uVar20 = uVar10 & 0xffffffff;
  if ((int)uVar10 == 0) {
    __ptr = (int *)FUN_004432c0(local_2c8);
    FUN_0024e094(auStack_330,auStack_240);
    lVar18 = 1;
    uVar6 = FUN_00245280(auStack_330,pcVar16,1);
    local_348 = 0;
    uStack_340 = 0;
    local_338 = 0;
    local_170 = (long *)CONCAT44(local_170._4_4_,0xffffffff);
    uVar10 = FUN_001bc35c(local_360,*puVar9,&local_170);
    bVar15 = false;
    do {
      uVar3 = local_1d4;
      uVar2 = local_21c;
      if ((long)*__ptr <= lVar18 + -1) {
        if (bVar15) {
          local_98 = 0x100000000;
          if ((uVar6 & 1) == 0) {
            local_98 = 0;
          }
          local_80 = &local_a0;
          local_98 = local_98 | local_1d4;
          local_370 = 0;
          uStack_368 = 0;
          local_378 = 0;
          local_a0 = &PTR_FUN_004956f0;
          FUN_001c0fb4(&local_1a0,&local_a0);
          FUN_0024c2c8(&local_170,puVar9,&local_1a0);
          FUN_001bf964(&local_1a0);
          local_1b8 = &local_1b0;
          local_1a8 = 0;
          local_1b0 = 0;
          iVar7 = FUN_0024e4b4(&local_170,&local_1b8);
          if (iVar7 == 0) {
            (*(code *)local_170[4])(local_1d0,&local_170,uVar2,0);
            FUN_001bc3a4(&local_378,local_1d0);
            FUN_001ab3e8(local_1d0);
          }
          FUN_0024c4d4(&local_1b8);
          FUN_0024c35c(&local_170);
          FUN_001bf964(&local_a0);
          FUN_001bc3a4(&local_2c0,&local_378);
          FUN_001ab3e8(&local_378);
        }
        else {
          lVar18 = (long)*__ptr << 2;
          piVar19 = __ptr;
          if (lVar18 != 0) goto LAB_0024a0d8;
        }
        goto LAB_0024a038;
      }
      local_170 = (long *)0x0;
      local_a0 = (undefined **)0x0;
      FUN_0024df50(puVar9[7],uVar10,__ptr[lVar18]);
      uVar10 = (*extraout_x8)();
      plVar4 = local_170;
      uVar20 = uVar10 & 0xffffffff;
      iVar7 = (int)uVar10;
      if ((iVar7 == 0) && (uVar10 = FUN_002486f8(puVar9,local_170,local_a0), (uVar10 & 1) != 0)) {
        *(undefined4 *)(local_360[0] + (long)*(int *)(*plVar4 + 4) * 4) =
             *(undefined4 *)(plVar4[1] + 4);
        bVar15 = true;
      }
      lVar18 = lVar18 + 1;
    } while (iVar7 == 0);
    goto LAB_0024a328;
  }
  goto LAB_0024a344;
  while( true ) {
    uVar10 = FUN_00241ccc(puVar9,local_a0,uVar3,local_170,uVar6 & 1,local_1e0,&local_348);
    if ((uVar10 & 1) != 0) {
      uVar10 = FUN_001bc3bc(&local_2c0,&local_1a0);
    }
    lVar18 = lVar18 + -4;
    if (lVar18 == 0) break;
LAB_0024a0d8:
    piVar19 = piVar19 + 1;
    FUN_0024df50(uVar10,*piVar19);
    local_1a0 = CONCAT44(local_1a0._4_4_,extraout_w1);
    uVar8 = (*(code *)puVar9[7])();
    if (uVar8 != 0) {
      uVar20 = (ulong)uVar8;
      goto LAB_0024a328;
    }
  }
LAB_0024a038:
  if (local_2c0 == lStack_2b8) {
    uVar20 = 0;
  }
  else {
    local_1a0 = local_228;
    local_198 = local_230;
    if (((local_228 != 0) && (local_230 != 0)) && (0x1c < *(int *)(pcVar16 + 4))) {
      uVar11 = FUN_004855e0(0x30);
      FUN_0024ab4c(uVar11,&local_1a0);
      FUN_0024ab34(puVar21 + 0x1f,uVar11);
    }
    lVar18 = puVar21[0x1f];
    if (lVar18 == 0) {
LAB_0024a1a4:
      local_168 = (long *)0x0;
      local_170 = (long *)0x0;
      local_160 = 0;
      if (((uVar6 & 1) == 0) || (*(int *)(pcVar16 + 4) < 0x1d)) {
        FUN_001c44e0(&local_170,&local_2c0);
        FUN_0043d264(&local_a0,&local_2c0);
        uVar17 = (*(code *)puVar9[0x13])(puVar9,local_a0,&local_1b8,&local_378);
        FUN_0024a840(&local_a0);
        iVar7 = (int)uVar17;
        uVar2 = local_21c;
      }
      else {
        uVar17 = FUN_0024a5c8(puVar9,puVar12,pcVar16,&local_2c0,&local_170,&local_378,&local_1b8,
                              piVar14);
        iVar7 = (int)uVar17;
        uVar2 = local_21c;
      }
      uVar17 = uVar17 & 0xffffffff;
      if (iVar7 == 0) {
        if ((bVar15) && (lStack_2b8 - local_2c0 != (long)local_168 - (long)local_170)) {
          for (lVar18 = 0; lVar18 < *__ptr; lVar18 = lVar18 + 1) {
            local_a0 = (undefined **)0x0;
            local_1d0[0] = (int *)0x0;
            uVar6 = (*(code *)puVar9[7])(puVar9,__ptr[lVar18 + 1],&local_a0,local_1d0);
            if (uVar6 != 0) {
              uVar17 = (ulong)uVar6;
              goto LAB_0024a31c;
            }
            if (local_1d0[0][10] != 6) {
              for (lVar13 = 0; piVar14 = (int *)*local_a0, lVar13 < *piVar14; lVar13 = lVar13 + 1) {
                iVar7 = piVar14[lVar13 + 1];
                if (((iVar7 != -1) && (*(int *)(puVar9[2] + (long)iVar7 * 0x70) == 10)) &&
                   (iVar7 = *(int *)(local_360[0] + (long)iVar7 * 4), iVar7 != -1)) {
                  piVar14[lVar13 + 1] = iVar7;
                }
              }
            }
          }
          uVar17 = 0;
        }
        else {
          FUN_0024abb4(auStack_3d8,local_1b8,local_1b8 + (long)(int)local_378 * 4);
          FUN_0024a848(uVar2,auStack_3d8,&local_170);
          FUN_001ab3e8(auStack_3d8);
          FUN_0043d264(local_1d0,&local_170);
          if (lVar18 != 0) {
            FUN_0024ab78(&local_a0,auStack_240);
            iVar7 = FUN_002516d4(puVar9,lVar18,&local_a0,local_1d0[0]);
            if (iVar7 != 0) {
              (*(code *)puVar9[5])(puVar9,"Could not save delegated nodes");
            }
            FUN_00485e08(&local_a0);
          }
          if (*local_1d0[0] == 0) {
            uVar17 = 0;
          }
          else {
            pcStack_418 = FUN_0024aad4;
            local_420 = FUN_0024aa68;
            puStack_408 = &LAB_0024ab14;
            puStack_410 = &LAB_0024aaf4;
            uStack_3f8 = 0x33;
            local_400 = 0;
            uStack_3e8 = 1;
            pcStack_3f0 = "TfLiteNnapiDelegate";
            uVar17 = (*(code *)puVar9[8])(puVar9,&local_420,local_1d0[0],puVar12);
            uVar17 = uVar17 & 0xffffffff;
          }
          FUN_0024a840(local_1d0);
        }
      }
LAB_0024a31c:
      FUN_001ab3e8(&local_170);
    }
    else {
      FUN_0024ab78(&local_170,auStack_240);
      uVar11 = FUN_0024df50();
      local_a0 = (undefined **)0x0;
      iVar7 = FUN_00251834(uVar11,lVar18);
      if (iVar7 == 0) {
        if (*(int *)local_a0 == 0) {
          bVar5 = false;
          uVar17 = 0;
        }
        else {
          pcStack_3b8 = FUN_0024aad4;
          local_3c0 = FUN_0024aa68;
          puStack_3a8 = &LAB_0024ab14;
          puStack_3b0 = &LAB_0024aaf4;
          uStack_398 = 0x33;
          local_3a0 = 0;
          uStack_388 = 1;
          pcStack_390 = "TfLiteNnapiDelegate";
          uVar17 = (*(code *)puVar9[8])(puVar9,&local_3c0,local_a0,puVar12);
          uVar17 = uVar17 & 0xffffffff;
          free(local_a0);
          bVar5 = false;
        }
      }
      else {
        bVar5 = true;
      }
      FUN_00485e08(&local_170);
      if (bVar5) goto LAB_0024a1a4;
    }
    uVar20 = uVar17;
  }
LAB_0024a328:
  FUN_001ab3e8(local_360);
  FUN_001ac5d0(&local_348);
  if (__ptr != (int *)0x0) {
    free(__ptr);
  }
LAB_0024a344:
  uVar17 = uVar20;
  FUN_001ab3e8(&local_2c0);
LAB_0024a350:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001c0b54(uVar17);
  return;
}


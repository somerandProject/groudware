// rea decompile_all
// name: FUN_001e1618
// address: 0x1e1618
// body: available
// range: 0x1e1618-0x1e2607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e2600 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e2604 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1618(int *param_1)

{
  byte *pbVar1;
  char cVar2;
  ulong uVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  int *piVar14;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar18;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  void *pvVar19;
  ulong uVar20;
  long unaff_x21;
  bool bVar21;
  void *pvVar22;
  void *unaff_x23;
  long unaff_x24;
  ulong unaff_x25;
  undefined8 uVar23;
  byte local_2d0 [8];
  ulong local_2c8;
  ulong local_2c0;
  undefined1 local_2b8 [24];
  ulong local_2a0;
  ulong local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined1 local_150 [24];
  undefined1 local_138 [24];
  undefined1 local_120 [24];
  undefined1 local_108 [24];
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8;
  undefined7 uStack_a7;
  void *local_90;
  void *local_88;
  void *local_80;
  byte local_78;
  undefined7 uStack_77;
  ulong local_70;
  ulong local_68;
  
  uVar5 = FUN_001e5ef8();
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar5 = FUN_001e4704(param_1);
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar5 = FUN_001e5054(param_1);
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar5 = FUN_001e3294(param_1);
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar5 = FUN_001e6cb0(param_1);
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar5 = FUN_001e75e0(param_1);
  if ((uVar5 & 1) != 0) {
    return;
  }
  FUN_001aa10c(local_2b8);
  FUN_001aa10c(local_2d0);
  pbVar1 = (byte *)(param_1 + 2);
  FUN_001e3d68(pbVar1,local_2b8,local_2d0);
  FUN_001d81f8(local_2b8[0]);
  if ((extraout_x8 == 0) || (uVar6 = FUN_001d81f8(local_2d0[0]), extraout_x8_00 == 0)) {
LAB_001e1c68:
    FUN_001e3270();
    FUN_001d1cd0();
  }
  else {
    uVar5 = FUN_001e316c(uVar6,&DAT_0014230c);
    if ((uVar5 & 1) == 0) {
      uVar5 = FUN_001e316c(uVar5,&DAT_00142332);
      if ((uVar5 & 1) != 0) {
        param_1[1] = 4;
        FUN_00486a74(param_1 + 0xe,local_2d0);
        param_1 = param_1 + 0x7e;
LAB_001e18b0:
        FUN_00486a74(param_1,local_2d0);
LAB_001e18b8:
        FUN_001e3270();
        FUN_001d1cd0();
        return;
      }
      uVar5 = FUN_001e316c(uVar5,"SMSTO");
      if (((uVar5 & 1) != 0) || (uVar5 = FUN_001e316c(uVar5,"MMSTO"), (uVar5 & 1) != 0)) {
        param_1[1] = 6;
        lVar9 = FUN_004864b8(local_2d0,0x3a,0);
        lVar7 = FUN_001d81f8(local_2d0[0]);
        if (lVar7 == extraout_x8_01 + -1) {
          FUN_001e325c();
          FUN_001bc7b8();
          FUN_001e31d0(local_2d0);
          FUN_001e3120();
LAB_001e18a0:
          FUN_00486a74(param_1 + 0x8a,local_2d0);
        }
        else {
          if (lVar9 == -1) goto LAB_001e18a0;
          FUN_001e325c();
          FUN_001bc7b8();
          FUN_001bc7d0(param_1 + 0x8a,&local_2a0);
          FUN_001e3120();
          FUN_001bc7b8(&local_2a0,local_2d0,lVar9 + 1,0xffffffffffffffff);
          FUN_001e3244();
          FUN_001e3120();
          uVar5 = (ulong)local_2d0 | 1;
          if ((local_2d0[0] & 1) != 0) {
            uVar5 = local_2c0;
          }
          *(undefined1 *)(uVar5 + lVar9) = 10;
        }
        param_1 = param_1 + 0xe;
        goto LAB_001e18b0;
      }
      uVar5 = FUN_001e316c(uVar5,"MECARD");
      if ((uVar5 & 1) != 0) {
        FUN_001e317c(uVar5,&DAT_00128bdd);
        FUN_001e4090(&local_78,local_2d0,&local_2a0);
        FUN_001e3120();
        uVar5 = (ulong)(local_78 >> 1);
        if ((local_78 & 1) != 0) {
          uVar5 = local_70;
        }
        if (uVar5 != 0) {
          uVar13 = (ulong)&local_78 | 1;
          if ((local_78 & 1) != 0) {
            uVar13 = local_68;
          }
          piVar14 = param_1 + 0x14;
          uVar5 = FUN_001e2670(uVar13,uVar5,0x2c);
          if ((uVar5 & 1) == 0) {
            FUN_00486a74(piVar14,&local_78);
            FUN_001d7bf4(&local_90,&local_78,0x20);
            pvVar19 = local_88;
            pvVar22 = local_90;
            if (local_90 != local_88) {
              if ((long)local_88 - (long)local_90 != 0x18) {
                FUN_001e3218(param_1 + 0x26);
                pvVar15 = (void *)((long)local_90 + 0x18);
                goto LAB_001e22b0;
              }
LAB_001e1e60:
              pvVar19 = local_88;
              pvVar22 = local_90;
              FUN_001e3218(piVar14);
              piVar14 = param_1 + 0x26;
              pvVar15 = local_90;
              goto LAB_001e22b4;
            }
LAB_001e1f74:
            pvVar19 = local_88;
            pvVar22 = local_90;
            memset(&local_2a0,0,0x150);
            FUN_001ac01c(&local_2a0);
            FUN_001e26a0(piVar14,&local_2a0);
            FUN_001ac33c(&local_2a0);
          }
          else {
            FUN_001d7bf4(&local_90,&local_78,0x2c);
            pvVar19 = local_88;
            pvVar22 = local_90;
            if (local_90 == local_88) goto LAB_001e1f74;
            if ((long)local_88 - (long)local_90 == 0x18) goto LAB_001e1e60;
            FUN_001e2718(&local_a8,(long)local_90 + 0x18,&DAT_001273c5);
            FUN_001e0b1c(&local_2a0,&local_a8,local_90);
            FUN_001e3244();
            FUN_001e3120();
            FUN_001e3134();
            FUN_00486a74(param_1 + 0x26,(long)local_90 + 0x18);
            pvVar15 = local_90;
LAB_001e22b0:
            piVar14 = param_1 + 0x32;
LAB_001e22b4:
            FUN_00486a74(piVar14,pvVar15);
          }
          FUN_001ac4f8(&local_90);
          uVar4 = pvVar19 <= pvVar22;
          if (pvVar22 != pvVar19) {
            FUN_001aa058(&local_90,"SOUND");
            FUN_001e4090(&local_2a0,local_2d0,&local_90);
            FUN_001e31d0(param_1 + 0x1a);
            FUN_001e3120();
            FUN_00485e08(&local_90);
            local_88 = (void *)0x0;
            local_90 = (void *)0x0;
            local_80 = (void *)0x0;
            FUN_001aa058(&local_2a0,&DAT_00142332);
            FUN_001e3154();
            FUN_001e3120();
            FUN_001e3208();
            while (FUN_001e31b8(), !(bool)uVar4) {
              FUN_001ac08c(&local_2a0);
              FUN_001e31f8();
              FUN_001e2790(param_1 + 0x4a,&local_2a0);
              FUN_00485e08(&local_2a0);
              unaff_x25 = unaff_x25 + 1;
              unaff_x24 = unaff_x24 + 0x18;
            }
            uVar6 = FUN_001ac520(&local_90);
            FUN_001e3238(uVar6,"EMAIL");
            FUN_001e3154();
            FUN_001e3120();
            FUN_001e3208();
            while (FUN_001e31b8(), !(bool)uVar4) {
              FUN_001e3228();
              FUN_001e31f8();
              FUN_001e27a4(param_1 + 0x50,&local_2a0);
              FUN_001e3230();
              unaff_x25 = unaff_x25 + 1;
              unaff_x24 = unaff_x24 + 0x18;
            }
            uVar6 = FUN_001ac520(&local_90);
            FUN_001e3238(uVar6,&DAT_0012feeb);
            FUN_001e3154();
            FUN_001e3120();
            uVar6 = FUN_001e3208();
            for (; unaff_x25 < (ulong)(((long)local_88 - (long)local_90) / 0x18);
                unaff_x25 = unaff_x25 + 1) {
              local_2a0 = 0;
              local_298 = 0;
              local_290 = 0;
              FUN_001d7bf4(&local_a8,(long)local_90 + unaff_x24,10);
              FUN_001e27b8(&local_2a0,&local_a8);
              FUN_001ac4f8(&local_a8);
              FUN_001e27d0(param_1 + 0x5c,&local_2a0);
              uVar6 = FUN_001ac4f8(&local_2a0);
              unaff_x24 = unaff_x24 + 0x18;
            }
            FUN_001e3164(uVar6,&DAT_0013733e);
            FUN_001e31d8();
            FUN_001e31d0(param_1 + 0x3e);
            FUN_001e3120();
            uVar6 = FUN_001e3134();
            FUN_001e3164(uVar6,&DAT_0012c754);
            FUN_001e31d8();
            FUN_001e3134();
            FUN_001d81f8(local_2a0 & 0xff);
            if (extraout_x8_11 != 0) {
              FUN_001d7d1c(param_1 + 0x56,&local_2a0);
            }
            FUN_001aa058(local_c0,&DAT_0012c758);
            FUN_001e4090(&local_a8,local_2d0,local_c0);
            FUN_00485e08(local_c0);
            FUN_001d81f8(local_a8);
            if (extraout_x8_12 != 0) {
              FUN_00486a74(param_1 + 0x62,&local_a8);
            }
            FUN_001e3190();
            FUN_001e3134();
            FUN_001e3120();
            FUN_001ac4f8(&local_90);
          }
        }
        bVar21 = false;
        puVar10 = (ulong *)&local_78;
        goto LAB_001e19ec;
      }
      uVar5 = FUN_001e316c(uVar5,"BIZCARD");
      if ((uVar5 & 1) != 0) {
        FUN_001aa058(&local_2a0,&DAT_00128bdd);
        FUN_001e3128(&local_78);
        uVar6 = FUN_001e3120();
        FUN_001e317c(uVar6,&DAT_0012806d);
        FUN_001e3128(&local_90);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_78);
        if (extraout_x8_02 == 0) {
          pvVar19 = (void *)(ulong)((byte)local_90 >> 1);
          pvVar22 = pvVar19;
          if (((ulong)local_90 & 1) != 0) {
            pvVar22 = local_88;
          }
          if (pvVar22 != (void *)0x0) goto LAB_001e1fbc;
        }
        else {
          FUN_00486a74(param_1 + 0x26,&local_78);
          pvVar19 = (void *)(ulong)((byte)local_90 >> 1);
LAB_001e1fbc:
          if (((byte)local_90 & 1) != 0) {
            pvVar19 = local_88;
          }
          if (pvVar19 != (void *)0x0) {
            FUN_00486a74(param_1 + 0x32,&local_90);
          }
          FUN_001e2fdc(&local_a8,&local_78,0x20);
          FUN_001e0b1c(&local_2a0,&local_a8,&local_90);
          FUN_001e3134();
          FUN_001d760c(&local_2a0);
          FUN_00486a74(param_1 + 0x14,&local_2a0);
          uVar6 = FUN_001e3120();
        }
        FUN_001e317c(uVar6,&DAT_00126a9c);
        FUN_001e3128(&local_a8);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_a8);
        if (extraout_x8_03 != 0) {
          uVar6 = FUN_00486a74(param_1 + 0x44,&local_a8);
        }
        FUN_001e317c(uVar6,&DAT_001273c7);
        FUN_001e3128(local_c0);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_c0[0]);
        if (extraout_x8_04 != 0) {
          uVar6 = FUN_00486a74(param_1 + 0x3e,local_c0);
        }
        FUN_001e313c(uVar6,&DAT_0013805d);
        FUN_001e3128(local_d8);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_d8[0]);
        if (extraout_x8_05 != 0) {
          FUN_001e3228();
          FUN_00486a74(unaff_x21 + 8,local_d8);
          FUN_001e27a4(param_1 + 0x50,&local_2a0);
          uVar6 = FUN_001e3230();
        }
        FUN_001e313c(uVar6,&DAT_00131743);
        FUN_001e3128(local_f0);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_f0[0]);
        if (extraout_x8_06 != 0) {
          local_2a0 = local_2a0 & 0xffffffff00000000;
          local_290 = 0;
          uStack_288 = 0;
          local_298 = 0;
          FUN_001d7d1c(unaff_x21 + 8,local_f0);
          FUN_001e3250();
          uVar6 = FUN_001ac4f8(unaff_x21 + 8);
        }
        FUN_001e317c(uVar6,&DAT_0012b141);
        FUN_001e3128(local_108);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_108[0]);
        if (extraout_x8_07 != 0) {
          uVar6 = FUN_001d7d1c(param_1 + 0x56,local_108);
        }
        FUN_001e313c(uVar6,&DAT_001249fb);
        FUN_001e3128(local_120);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_120[0]);
        if (extraout_x8_08 != 0) {
          uVar6 = FUN_001ac08c(&local_2a0);
          FUN_001e3184(1,uVar6,local_120);
          FUN_001e2790(param_1 + 0x4a,&local_2a0);
          uVar6 = FUN_001e3220();
        }
        FUN_001e313c(uVar6,&DAT_0012feef);
        FUN_001e3128(local_138);
        FUN_001e3120();
        uVar6 = FUN_001d81f8(local_138[0]);
        if (extraout_x8_09 != 0) {
          uVar6 = FUN_001ac08c(&local_2a0);
          FUN_001e3184(4,uVar6,local_138);
          FUN_001e2790(param_1 + 0x4a,&local_2a0);
          uVar6 = FUN_001e3220();
        }
        FUN_001e313c(uVar6,&DAT_0012de17);
        FUN_001e3128(local_150);
        FUN_001e3120();
        FUN_001d81f8(local_150[0]);
        if (extraout_x8_10 != 0) {
          uVar6 = FUN_001ac08c(&local_2a0);
          FUN_001e3184(3,uVar6,local_150);
          FUN_001e2790(param_1 + 0x4a,&local_2a0);
          FUN_001e3220();
        }
        param_1[1] = 1;
        FUN_00486a74(param_1 + 0xe,param_1 + 0x14);
        FUN_00485e08(local_150);
        FUN_00485e08(local_138);
        FUN_00485e08(local_120);
        FUN_00485e08(local_108);
        FUN_00485e08(local_f0);
        FUN_00485e08(local_d8);
        FUN_00485e08(local_c0);
        FUN_001e3134();
        FUN_00485e08(&local_90);
        FUN_00485e08(&local_78);
        goto LAB_001e18b8;
      }
      uVar5 = FUN_001e316c(uVar5,"MEMORY");
      if ((uVar5 & 1) == 0) goto LAB_001e1c68;
      local_88 = (void *)0x0;
      local_90 = (void *)0x0;
      local_80 = (void *)0x0;
      FUN_001d7bf4(&local_2a0,pbVar1,10);
      uVar13 = local_298;
      uVar5 = local_2a0;
      while( true ) {
        uVar4 = uVar5 == uVar13;
        if ((bool)uVar4) break;
        FUN_001d7bf4(&local_78,uVar5,0x3a);
        unaff_x23 = (void *)CONCAT71(uStack_77,local_78);
        if (local_70 - (long)unaff_x23 == 0x30) {
          lVar9 = (long)unaff_x23 + 0x18;
          FUN_001d7540(lVar9);
          pvVar22 = local_88;
          if ((*(byte *)((long)unaff_x23 + 0x18) & 1) == 0) {
            uVar18 = (ulong)(*(byte *)((long)unaff_x23 + 0x18) >> 1);
          }
          else {
            uVar18 = *(ulong *)((long)unaff_x23 + 0x20);
          }
          if (uVar18 != 0) {
            uVar6 = CONCAT71(uStack_77,local_78);
            if (local_88 < local_80) {
              FUN_001e30bc(local_88,uVar6,lVar9);
              local_88 = (void *)((long)pvVar22 + 0x30);
              unaff_x23 = pvVar22;
            }
            else {
              lVar7 = ((long)local_88 - (long)local_90) / 0x30;
              uVar18 = lVar7 + 1;
              if (0x555555555555555 < uVar18) {
                    /* WARNING: Subroutine does not return */
                FUN_00488a90(&local_90,uVar6);
              }
              uVar3 = ((long)local_80 - (long)local_90) / 0x30;
              uVar20 = uVar3 << 1;
              if (uVar18 <= uVar20) {
                uVar18 = uVar20;
              }
              if (0x2aaaaaaaaaaaaa9 < uVar3) {
                uVar18 = 0x555555555555555;
              }
              if (uVar18 == 0) {
                lVar11 = 0;
              }
              else {
                if (0x555555555555555 < uVar18) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                lVar11 = FUN_004855e0(uVar18 * 0x30);
              }
              pvVar12 = (void *)(lVar11 + lVar7 * 0x30);
              FUN_001e30bc(pvVar12,uVar6,lVar9);
              pvVar22 = pvVar12;
              pvVar19 = local_90;
              pvVar15 = local_88;
              unaff_x23 = local_88;
              for (lVar9 = (long)local_90 - (long)local_88; lVar9 != 0; lVar9 = lVar9 + 0x30) {
                uVar23 = *(undefined8 *)((long)pvVar15 + -0x28);
                uVar6 = *(undefined8 *)((long)pvVar15 + -0x30);
                *(undefined8 *)((long)pvVar22 + -0x20) = *(undefined8 *)((long)pvVar15 + -0x20);
                *(undefined8 *)((long)pvVar22 + -0x28) = uVar23;
                *(undefined8 *)((long)pvVar22 + -0x30) = uVar6;
                local_90 = pvVar19;
                local_88 = unaff_x23;
                FUN_001aa10c((void *)((long)pvVar15 + -0x30));
                uVar23 = *(undefined8 *)((long)pvVar15 + -0x10);
                uVar6 = *(undefined8 *)((long)pvVar15 + -0x18);
                *(undefined8 *)((long)pvVar22 + -8) = *(undefined8 *)((long)pvVar15 + -8);
                *(undefined8 *)((long)pvVar22 + -0x10) = uVar23;
                *(undefined8 *)((long)pvVar22 + -0x18) = uVar6;
                FUN_001aa10c((long)pvVar15 + -0x18);
                pvVar22 = (void *)((long)pvVar22 + -0x30);
                pvVar19 = local_90;
                pvVar15 = (void *)((long)pvVar15 + -0x30);
                unaff_x23 = local_88;
              }
              local_80 = (void *)(lVar11 + uVar18 * 0x30);
              local_88 = (void *)((long)pvVar12 + 0x30);
              local_90 = pvVar22;
              while (pvVar19 != unaff_x23) {
                unaff_x23 = (void *)((long)unaff_x23 + -0x30);
                FUN_001ac2e0(unaff_x23);
              }
              if (pvVar19 != (void *)0x0) {
                free(pvVar19);
              }
            }
          }
        }
        FUN_001e3278();
        uVar5 = uVar5 + 0x18;
      }
      uVar6 = FUN_001e3174();
      FUN_001e317c(uVar6,"MEMORY");
      FUN_001e3030(&local_78,&local_90,&local_2a0);
      FUN_001e3120();
      FUN_001e3280();
      if ((bool)uVar4) {
        uVar6 = FUN_00486a74(param_1 + 0x3e);
        FUN_001e3164(uVar6,"NAME1");
        FUN_001e31e8();
        FUN_001e3148();
        FUN_001e3174();
        FUN_001e3134();
        FUN_001e3280();
        if ((bool)uVar4) {
          uVar6 = FUN_00486a74(param_1 + 0x14);
          FUN_001e3164(uVar6,"NAME2");
          FUN_001e31e8();
          FUN_001e3148();
          FUN_001e3174();
          uVar6 = FUN_001e3134();
          if (CONCAT71(uStack_77,local_78) != local_70) {
            uVar6 = FUN_00486a74(param_1 + 0x1a);
          }
          FUN_001e3164(uVar6,&DAT_00142342);
          FUN_001e31a4();
          FUN_001e3148();
          FUN_001e3174();
          uVar6 = FUN_001e3134();
          uVar13 = local_70;
          uVar5 = CONCAT71(uStack_77,local_78);
          if (uVar5 != local_70) {
            unaff_x23 = (void *)((long)unaff_x23 + 8);
            for (; uVar13 != uVar5; uVar5 = uVar5 + 0x18) {
              FUN_001ac08c(&local_2a0);
              FUN_001e3218(unaff_x23);
              FUN_001e2790(param_1 + 0x4a,&local_2a0);
              uVar6 = FUN_00485e08(unaff_x23);
            }
          }
          FUN_001e3164(uVar6,&DAT_00142346);
          FUN_001e31a4();
          FUN_001e3148();
          FUN_001e3174();
          uVar6 = FUN_001e3134();
          uVar13 = local_70;
          uVar5 = CONCAT71(uStack_77,local_78);
          if (uVar5 != local_70) {
            for (; uVar13 != uVar5; uVar5 = uVar5 + 0x18) {
              FUN_001e3228();
              FUN_001e3218((long)unaff_x23 + 8);
              FUN_001e27a4(param_1 + 0x50,&local_2a0);
              uVar6 = FUN_001e3230();
            }
          }
          FUN_001e3164(uVar6,&DAT_0014234b);
          FUN_001e3030(&local_2a0,&local_90,&local_a8);
          FUN_001e3148();
          FUN_001e3174();
          FUN_001e3134();
          if (CONCAT71(uStack_77,local_78) != local_70) {
            local_2a0 = local_2a0 & 0xffffffff00000000;
            local_290 = 0;
            uStack_288 = 0;
            local_298 = 0;
            FUN_001d7d1c(&local_298);
            FUN_001e3250();
            FUN_001ac4f8(&local_298);
          }
          FUN_001e3190();
        }
      }
      bVar21 = false;
      FUN_001e3278();
      pvVar22 = local_90;
      if (local_90 != (void *)0x0) {
        pvVar19 = local_88;
        while (pvVar22 != pvVar19) {
          pvVar19 = (void *)((long)pvVar19 + -0x30);
          FUN_001ac2e0(pvVar19);
        }
        local_88 = pvVar22;
        free(local_90);
      }
    }
    else {
      FUN_00485d68(&local_2a0,local_2d0);
      uVar5 = (ulong)(local_2d0[0] >> 1);
      uVar13 = (ulong)local_2d0 | 1;
      if ((local_2d0[0] & 1) != 0) {
        uVar5 = local_2c8;
        uVar13 = local_2c0;
      }
      uVar5 = FUN_001e2670(uVar13,uVar5,0x3f);
      if ((uVar5 & 1) != 0) {
        uVar6 = FUN_004864b8(local_2d0,0x3f,0);
        FUN_001bc7b8(&local_78,local_2d0,0,uVar6);
        FUN_001bc7d0(&local_2a0,&local_78);
        FUN_00485e08(&local_78);
      }
      FUN_001d7bf4(&local_78,&local_2a0,0x2c);
      pbVar8 = (byte *)CONCAT71(uStack_77,local_78);
      if ((ulong)((long)(local_70 - (long)pbVar8) / 0x18) < 2) {
LAB_001e19e0:
        bVar21 = false;
      }
      else {
        if ((*pbVar8 & 1) == 0) {
          pbVar8 = pbVar8 + 1;
        }
        else {
          pbVar8 = *(byte **)(pbVar8 + 0x10);
        }
        uVar5 = FUN_001d7d44(pbVar8,&local_90);
        if ((uVar5 & 1) == 0) goto LAB_001e19e0;
        lVar9 = CONCAT71(uStack_77,local_78);
        if ((*(byte *)(lVar9 + 0x18) & 1) == 0) {
          lVar9 = lVar9 + 0x19;
        }
        else {
          lVar9 = *(long *)(lVar9 + 0x28);
        }
        uVar5 = FUN_001d7d44(lVar9,&local_a8);
        if ((uVar5 & 1) == 0) goto LAB_001e19e0;
        param_1[1] = 10;
        *(void **)(param_1 + 0xac) = local_90;
        *(ulong *)(param_1 + 0xae) = CONCAT71(uStack_a7,local_a8);
        FUN_00486a74(param_1 + 0xe,pbVar1);
        bVar21 = true;
      }
      FUN_001e3278();
      puVar10 = &local_2a0;
LAB_001e19ec:
      FUN_00485e08(puVar10);
    }
    FUN_001e3270();
    FUN_001d1cd0();
    if (bVar21) {
      return;
    }
  }
  iVar16 = *param_1;
  if (iVar16 == 0x20) {
    uVar5 = *(ulong *)(param_1 + 4);
    lVar9 = *(long *)(param_1 + 6);
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      lVar9 = (long)param_1 + 9;
      uVar5 = (ulong)(*(byte *)(param_1 + 2) >> 1);
    }
    uVar5 = FUN_001e30e4(lVar9,uVar5,&DAT_0012a627,3);
    if ((uVar5 & 1) == 0) {
      uVar5 = (ulong)(*(byte *)(param_1 + 2) >> 1);
      lVar9 = (long)param_1 + 9;
      if ((*(byte *)(param_1 + 2) & 1) != 0) {
        uVar5 = *(ulong *)(param_1 + 4);
        lVar9 = *(long *)(param_1 + 6);
      }
      uVar5 = FUN_001e30e4(lVar9,uVar5,&DAT_0012d249,3);
      if ((uVar5 & 1) == 0) {
        iVar16 = *param_1;
        goto LAB_001e1ce8;
      }
    }
    param_1[1] = 3;
  }
  else {
LAB_001e1ce8:
    if (iVar16 == 1) {
      FUN_001bc7b8(&local_2a0,pbVar1,0,3);
      uVar13 = FUN_001e2608(&local_2a0,&DAT_00128069);
      FUN_001e3120();
      uVar5 = 3;
      if ((uVar13 & 1) == 0) {
        uVar5 = 0;
      }
      do {
        if ((*pbVar1 & 1) == 0) {
          if (*pbVar1 >> 1 <= uVar5) goto LAB_001e1e1c;
          cVar2 = *(char *)((long)param_1 + uVar5 + 9);
        }
        else {
          if (*(ulong *)(param_1 + 4) <= uVar5) goto LAB_001e1e1c;
          cVar2 = *(char *)(*(long *)(param_1 + 6) + uVar5);
        }
        if (cVar2 != '\x1d') {
          FUN_00486608(param_1 + 0xe);
        }
        uVar5 = uVar5 + 1;
      } while( true );
    }
    if (iVar16 == 8) {
      if ((*pbVar1 & 1) == 0) {
        uVar17 = (uint)(*pbVar1 >> 1);
      }
      else {
        uVar17 = (uint)*(undefined8 *)(param_1 + 4);
      }
      FUN_001bc7b8(&local_2a0,pbVar1,1,(long)(int)(uVar17 - 2));
      FUN_001e31d0(param_1 + 0xe);
      FUN_001e3120();
LAB_001e1e1c:
      param_1[1] = 7;
      return;
    }
    if ((((iVar16 == 0x20) || (iVar16 == 0x40)) || (iVar16 == 0x400)) || (iVar16 == 0x200)) {
      iVar16 = 5;
    }
    else {
      uVar5 = FUN_001e5524(param_1);
      if ((uVar5 & 1) != 0) {
        return;
      }
      iVar16 = 7;
    }
    param_1[1] = iVar16;
  }
  FUN_00486a74(param_1 + 0xe,pbVar1);
  return;
}


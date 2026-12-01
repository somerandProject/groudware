// rea decompile_all
// name: FUN_001e3294
// address: 0x1e3294
// body: available
// range: 0x1e3294-0x1e384f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e3294(long param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar11;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long unaff_x22;
  long lVar12;
  undefined1 local_120 [24];
  undefined1 local_108 [24];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 local_a8;
  undefined7 uStack_a7;
  long local_a0;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  byte local_78;
  undefined7 uStack_77;
  byte *local_70;
  
  FUN_001aa10c(local_108);
  FUN_001aa10c(local_120);
  FUN_001e3d68(param_1 + 8,local_108,local_120);
  FUN_001d81f8(local_108[0]);
  if ((extraout_x8 == 0) || (uVar7 = FUN_001d81f8(local_120[0]), extraout_x8_00 == 0)) {
LAB_001e3594:
    FUN_00485e08(local_120);
    FUN_00485e08(local_108);
LAB_001e3654:
    bVar2 = *(byte *)(param_1 + 8);
    uVar10 = 0;
    uVar8 = 0;
    bVar5 = true;
    if ((bVar2 & 1) != 0) goto LAB_001e3690;
LAB_001e3680:
    lVar9 = param_1 + 9;
    uVar11 = uVar10;
    if (uVar8 < bVar2 >> 1) {
      do {
        uVar6 = (uint)*(byte *)(lVar9 + uVar8);
        uVar10 = uVar11;
        if (bVar5) {
          if ((uVar8 == 0) || (uVar6 != 0x40)) {
            uVar6 = (uint)*(byte *)(lVar9 + uVar8);
            if (9 < uVar6 - 0x30 && 0x19 < ((uVar6 & 0xffffffdf) - 0x41 & 0xff)) {
              if (0x3a < uVar6 - 0x25) {
                return 0;
              }
              if ((1L << ((ulong)(uVar6 - 0x25) & 0x3f) & 0x400000000000341U) == 0) {
                return 0;
              }
            }
            bVar5 = true;
          }
          else {
LAB_001e3710:
            bVar5 = false;
          }
        }
        else {
          uVar10 = uVar8;
          if (uVar6 != 0x2e) {
            uVar10 = uVar11;
          }
          if (uVar6 - 0x30 < 10 || (uVar6 - 0x61 & 0xff) < 0x1a) goto LAB_001e3710;
          bVar4 = uVar6 - 0x41 < 0x1a;
          uVar6 = uVar6 - 0x2d & 0xff;
          bVar5 = false;
          if ((!bVar4 && uVar6 != 0) && (bVar4 || uVar6 != 1)) {
            return 0;
          }
        }
        uVar8 = uVar8 + 1;
        if ((bVar2 & 1) == 0) goto LAB_001e3680;
LAB_001e3690:
        lVar9 = *(long *)(param_1 + 0x18);
        uVar11 = uVar10;
        if (*(ulong *)(param_1 + 0x10) <= uVar8) break;
      } while( true );
    }
    if (uVar10 != 0 && !bVar5) {
      uVar8 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar8 = *(ulong *)(param_1 + 0x10);
      }
      if ((uVar8 - uVar10) - 3 < 3) {
        FUN_00485d68(&local_78,param_1 + 8);
        FUN_001e3cec();
        FUN_001e3d38();
        FUN_00485e08(&local_78);
        goto LAB_001e3788;
      }
    }
    uVar7 = 0;
  }
  else {
    uVar8 = FUN_001e3d44(uVar7,"MAILTO");
    if ((uVar8 & 1) == 0) {
      uVar8 = FUN_001e3d44(uVar8,"MATMSG");
      if ((uVar8 & 1) == 0) {
        uVar8 = FUN_001e3d44(uVar8,&DAT_0012de19);
        if ((uVar8 & 1) == 0) goto LAB_001e3594;
        FUN_001d7bf4(&local_78,local_120,0x3a);
        pbVar1 = (byte *)CONCAT71(uStack_77,local_78);
        if (pbVar1 == local_70) {
LAB_001e37f8:
          bVar5 = false;
        }
        else {
          if ((*pbVar1 & 1) == 0) {
            uVar8 = (ulong)(*pbVar1 >> 1);
          }
          else {
            uVar8 = *(ulong *)(pbVar1 + 8);
          }
          if (uVar8 == 0) goto LAB_001e37f8;
          *(undefined4 *)(param_1 + 4) = 2;
          FUN_00486a74(param_1 + 0x38);
          FUN_00486a74(param_1 + 0x1a8,CONCAT71(uStack_77,local_78));
          FUN_001e3d54();
          if (1 < extraout_x9) {
            if ((*(byte *)(extraout_x8_03 + 0x18) & 1) == 0) {
              uVar8 = (ulong)(*(byte *)(extraout_x8_03 + 0x18) >> 1);
            }
            else {
              uVar8 = *(ulong *)(extraout_x8_03 + 0x20);
            }
            lVar9 = extraout_x8_03;
            uVar10 = extraout_x9;
            if (uVar8 != 0) {
              FUN_00486a74(param_1 + 0x1c0);
              FUN_001e3d54();
              lVar9 = extraout_x8_04;
              uVar10 = extraout_x9_00;
            }
            if (2 < uVar10) {
              if ((*(byte *)(lVar9 + 0x30) & 1) == 0) {
                uVar8 = (ulong)(*(byte *)(lVar9 + 0x30) >> 1);
              }
              else {
                uVar8 = *(ulong *)(lVar9 + 0x38);
              }
              if (uVar8 != 0) {
                FUN_00486a74(param_1 + 0x1d8);
              }
            }
          }
          bVar5 = true;
        }
        FUN_001ac4f8(&local_78);
      }
      else {
        FUN_001aa058(&local_90,&DAT_00135d04);
        FUN_001e4090(&local_78,local_120,&local_90);
        uVar7 = FUN_00485e08(&local_90);
        pbVar1 = (byte *)(ulong)(local_78 >> 1);
        if ((local_78 & 1) != 0) {
          pbVar1 = local_70;
        }
        if (pbVar1 != (byte *)0x0) {
          FUN_001e3d30(uVar7,&DAT_0012c765);
          FUN_001e4090(&local_90,local_120,&local_a8);
          FUN_001e3d28();
          FUN_001aa058(auStack_c0,&DAT_0012534b);
          FUN_001e4090(&local_a8,local_120,auStack_c0);
          FUN_001e3d4c();
          FUN_001e3cec();
          FUN_001e3d38();
          FUN_001d81f8((ulong)local_90 & 0xff);
          if (extraout_x8_01 != 0) {
            FUN_00486a74(param_1 + 0x1c0,&local_90);
          }
          FUN_001d81f8(local_a8);
          if (extraout_x8_02 != 0) {
            FUN_00486a74(param_1 + 0x1d8,&local_a8);
          }
          FUN_001e3d28();
          FUN_00485e08(&local_90);
        }
        bVar5 = pbVar1 != (byte *)0x0;
        FUN_00485e08(&local_78);
      }
    }
    else {
      lVar9 = FUN_004864b8(local_120,0x3f,0);
      if (lVar9 != 0) {
        FUN_00485d68(&local_78,local_120);
        local_90 = &local_88;
        local_88 = 0;
        uStack_80 = 0;
        if (lVar9 != -1) {
          FUN_001bc7b8(&local_a8,local_120,0,lVar9);
          FUN_001bc7d0(&local_78,&local_a8);
          FUN_001e3d28();
          FUN_001bc7b8(auStack_c0,local_120,lVar9 + 1,0xffffffffffffffff);
          FUN_001d7bf4(&local_a8,auStack_c0,0x26);
          FUN_001e3d4c();
          lVar12 = 0;
          for (uVar8 = 0; lVar3 = CONCAT71(uStack_a7,local_a8),
              uVar8 < (ulong)((local_a0 - lVar3) / 0x18); uVar8 = uVar8 + 1) {
            unaff_x22 = lVar3 + lVar12;
            uVar10 = FUN_004864b8(unaff_x22,0x3d,0);
            if (1 < uVar10 + 1) {
              if ((*(byte *)(lVar3 + lVar12) & 1) == 0) {
                uVar11 = (ulong)(*(byte *)(lVar3 + lVar12) >> 1);
              }
              else {
                uVar11 = *(ulong *)(lVar3 + lVar12 + 8);
              }
              if (uVar10 <= uVar11 - 1) {
                FUN_001bc7b8(auStack_c0,unaff_x22,0);
                FUN_001d7644(auStack_c0);
                FUN_001bc7b8(auStack_f0,unaff_x22,uVar10 + 1,0xffffffffffffffff);
                FUN_001d78f8(auStack_d8,auStack_f0);
                uVar7 = FUN_001e3850(&local_90,auStack_c0);
                FUN_001bc7d0(uVar7,auStack_d8);
                FUN_00485e08(auStack_d8);
                FUN_00485e08(auStack_f0);
                FUN_001e3d4c();
              }
            }
            lVar12 = lVar12 + 0x18;
          }
          FUN_001ac4f8(&local_a8);
        }
        FUN_001e3cec();
        uVar7 = FUN_001e3d38();
        FUN_001e3d30(uVar7,"SUBJECT");
        FUN_001e3d1c();
        uVar7 = FUN_001e3d00();
        if (unaff_x22 != 0) {
          FUN_001e3d30(uVar7,"SUBJECT");
          uVar7 = FUN_001e3d1c();
          FUN_00486a74(param_1 + 0x1c0,uVar7);
          uVar7 = FUN_001e3d28();
        }
        FUN_001e3d30(uVar7,&DAT_0012534b);
        FUN_001e3d1c();
        uVar7 = FUN_001e3d00();
        if (unaff_x22 != 0) {
          FUN_001e3d30(uVar7,&DAT_0012534b);
          uVar7 = FUN_001e3d1c();
          FUN_00486a74(param_1 + 0x1d8,uVar7);
          FUN_001e3d28();
        }
        FUN_001e3ca0(&local_90);
        FUN_00485e08(&local_78);
      }
      bVar5 = lVar9 != 0;
    }
    FUN_00485e08(local_120);
    FUN_00485e08(local_108);
    if (!bVar5) goto LAB_001e3654;
LAB_001e3788:
    uVar7 = 1;
  }
  return uVar7;
}


// rea decompile_all
// name: FUN_001e5ef8
// address: 0x1e5ef8
// body: available
// range: 0x1e5ef8-0x1e68f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001e5ef8(long param_1)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  byte bVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  uint unaff_w22;
  int iVar16;
  byte local_160 [8];
  ulong local_158;
  ulong uStack_150;
  undefined1 auStack_148 [24];
  int local_130;
  int local_12c;
  undefined1 auStack_128 [28];
  int local_10c;
  byte local_108 [8];
  ulong local_100;
  ulong local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  byte local_78;
  undefined7 uStack_77;
  long lStack_70;
  ulong local_68;
  
  FUN_00485d68(local_108,param_1 + 8);
  uVar5 = FUN_001d758c(local_108);
  lVar6 = FUN_001e6bbc(uVar5,&DAT_00142350);
  uVar7 = FUN_001e6bbc(lVar6,"ANSI ");
  uVar8 = FUN_001e6bbc(uVar7,"AAMVA");
  bVar12 = local_108[0] & 1;
  uVar13 = (ulong)(local_108[0] >> 1);
  uVar9 = uVar13;
  if ((local_108[0] & 1) != 0) {
    uVar9 = local_100;
  }
  if (((uVar8 & uVar7) == 0xffffffffffffffff || lVar6 == -1) || uVar9 < 0x1f) goto LAB_001e6060;
  uVar9 = uVar8;
  if (uVar7 != 0xffffffffffffffff) {
    uVar9 = uVar7;
  }
  iVar15 = (int)uVar9;
  uVar7 = (long)iVar15 + 0xd;
  local_10c = 0;
  if ((local_108[0] & 1) == 0) {
    if (uVar13 <= uVar7) goto LAB_001e6060;
    uVar14 = (ulong)local_108 | 1;
  }
  else {
    if (local_100 <= uVar7) goto LAB_001e6060;
    uVar14 = local_f8;
  }
  if (*(byte *)(uVar14 + uVar7) - 0x30 < 10) {
    uVar14 = (ulong)local_108 | 1;
    if ((local_108[0] & 1) != 0) {
      uVar14 = local_f8;
    }
    if (9 < *(byte *)(uVar14 + ((long)((uVar9 << 0x20) + 0xe00000000) >> 0x20)) - 0x30)
    goto LAB_001e5ffc;
    uVar7 = (long)iVar15 + 0xf;
    if ((*(byte *)(uVar14 + uVar7) - 0x30 < 10) &&
       (*(byte *)(uVar14 + ((long)((uVar9 << 0x20) + 0x1000000000) >> 0x20)) - 0x30 < 10)) {
      FUN_001bc7b8(&local_78,local_108,uVar7,2);
      uVar9 = (ulong)&local_78 | 1;
      if ((local_78 & 1) != 0) {
        uVar9 = local_68;
      }
      uVar9 = FUN_001d72ec(uVar9,&local_10c);
      uVar8 = FUN_001e6b9c();
      if (((uVar9 & 1) == 0) || (local_10c < 1)) goto LAB_001e6060;
      uVar7 = (ulong)(iVar15 + 0x11);
      bVar12 = local_108[0] & 1;
      uVar13 = (ulong)(local_108[0] >> 1);
    }
    else {
      local_10c = 1;
      uVar7 = uVar7 & 0xffffffff;
    }
  }
  else {
LAB_001e5ffc:
    local_10c = 1;
  }
  if (bVar12 != 0) {
    uVar13 = local_100;
  }
  if ((ulong)(long)((int)uVar7 + local_10c * 10) <= uVar13) {
    lVar6 = param_1 + 0x3f0;
    for (iVar15 = 0; iVar15 < local_10c; iVar15 = iVar15 + 1) {
      iVar16 = (int)uVar7;
      FUN_001e6c80(auStack_128,uVar8,(long)iVar16);
      uVar9 = FUN_001e4df8(auStack_128,&DAT_0012de20);
      if (((uVar9 & 1) == 0) || (uVar9 = FUN_001e4df8(auStack_128,&DAT_0012de23), (uVar9 & 1) == 0))
      {
        uVar5 = FUN_001bc7b8(&local_78,local_108,(long)(iVar16 + 2),4);
        uVar9 = FUN_001e6c98(local_78,uVar5,&local_12c);
        iVar3 = local_12c;
        FUN_001e6b9c();
        unaff_w22 = 0;
        if ((iVar16 <= iVar3) && ((uVar9 & 1) != 0)) {
          uVar9 = (ulong)(local_108[0] >> 1);
          if ((local_108[0] & 1) != 0) {
            uVar9 = local_100;
          }
          if (uVar9 < (ulong)(long)local_12c) {
LAB_001e61c4:
            unaff_w22 = 0;
          }
          else {
            uVar5 = FUN_001bc7b8(&local_78,local_108,(long)(iVar16 + 6),4);
            uVar9 = FUN_001e6c98(local_78,uVar5,&local_130);
            iVar16 = local_130;
            uVar5 = FUN_001e6b9c();
            unaff_w22 = 0;
            if ((-1 < iVar16) && ((uVar9 & 1) != 0)) {
              FUN_001e6c80(&local_78,uVar5,(long)local_12c);
              uVar9 = FUN_001e694c(&local_78,auStack_128);
              if ((uVar9 & 1) == 0) {
                FUN_001e6b9c();
              }
              else {
                FUN_001bc7b8(auStack_90,local_108,(long)local_12c + -1,2);
                uVar9 = FUN_001c5e54(auStack_90,auStack_128);
                FUN_001e6c68();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  local_12c = local_12c + -1;
                }
              }
              uVar9 = (ulong)(local_108[0] >> 1);
              if ((local_108[0] & 1) != 0) {
                uVar9 = local_100;
              }
              if (uVar9 < (ulong)((long)local_130 + (long)local_12c)) goto LAB_001e61c4;
              FUN_001bc7b8(auStack_148,local_108,
                           (long)((int)((long)local_130 + (long)local_12c) + -1),4);
              lVar10 = FUN_004864b8(auStack_148,0xd,0);
              if (lVar10 != -1) {
                local_130 = local_130 + (int)lVar10;
              }
              FUN_00486a74(param_1 + 0x3a8,auStack_128);
              FUN_001bc7b8(local_160,local_108,(long)local_12c,(long)local_130);
              if ((local_160[0] & 1) == 0) {
                if (local_160[0] < 6) goto LAB_001e6328;
                uVar9 = (ulong)(local_160[0] >> 1);
LAB_001e6330:
                iVar3 = (int)uVar9 + -3;
                FUN_001bc7b8(auStack_c0,local_160,0,2);
                uVar13 = FUN_001e4df8(auStack_c0,&DAT_0012de23);
                uVar5 = 2;
                iVar16 = iVar3;
                if ((uVar13 & 1) != 0) {
                  uVar13 = FUN_001e4df8(auStack_c0,&DAT_0012de20);
                  uVar5 = 0;
                  iVar16 = (int)uVar9 + -1;
                  if ((uVar13 & 1) == 0) {
                    uVar5 = 2;
                    iVar16 = iVar3;
                  }
                }
                uVar9 = (ulong)local_160 | 1;
                uVar13 = (ulong)(local_160[0] >> 1);
                if ((local_160[0] & 1) != 0) {
                  uVar9 = uStack_150;
                  uVar13 = local_158;
                }
                if (*(char *)(uVar13 + uVar9 + -1) != '\r') {
                  iVar16 = iVar16 + 1;
                }
                FUN_001bc7b8(auStack_d8,local_160,uVar5,(long)iVar16);
                local_e8 = 0;
                uStack_e0 = 0;
                local_f0 = &local_e8;
                FUN_001d7bf4(&local_78,auStack_d8,10);
                lVar10 = 0;
                for (uVar9 = 0; uVar9 < (ulong)((lStack_70 - CONCAT71(uStack_77,local_78)) / 0x18);
                    uVar9 = uVar9 + 1) {
                  pbVar1 = (byte *)(CONCAT71(uStack_77,local_78) + lVar10);
                  if ((*pbVar1 & 1) == 0) {
                    uVar13 = (ulong)(*pbVar1 >> 1);
                  }
                  else {
                    uVar13 = *(ulong *)(pbVar1 + 8);
                  }
                  if (3 < uVar13) {
                    FUN_001bc7b8(auStack_90,pbVar1,0,3);
                    FUN_001bc7b8(auStack_a8,pbVar1,3,0xffffffffffffffff);
                    FUN_001d760c(auStack_a8);
                    uVar5 = FUN_001e3850(&local_f0,auStack_90);
                    FUN_00486a74(uVar5,auStack_a8);
                    FUN_00485e08(auStack_a8);
                    FUN_001e6c68();
                  }
                  lVar10 = lVar10 + 0x18;
                }
                FUN_001ac4f8(&local_78);
                lVar10 = *DAT_004a5948;
                lVar2 = DAT_004a5948[1];
                do {
                  if (lVar2 == lVar10) {
                    unaff_w22 = 0;
                    goto LAB_001e67f0;
                  }
                  puVar11 = (undefined8 *)FUN_001e69a8(&local_f0,lVar10);
                  lVar10 = lVar10 + 0x18;
                } while (&local_e8 == puVar11);
                FUN_001aa058(&local_78,&DAT_00133c40);
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001aa058(auStack_90,&DAT_00133c40);
                  uVar5 = FUN_001e387c(&local_f0,auStack_90);
                  FUN_001d7bf4(&local_78,uVar5,0x2c);
                  FUN_001e6c68();
                  if (lStack_70 == CONCAT71(uStack_77,local_78)) {
                    lVar10 = lStack_70;
                  }
                  else {
                    FUN_00486a74(lVar6);
                    lVar10 = CONCAT71(uStack_77,local_78);
                  }
                  if (1 < (ulong)((lStack_70 - lVar10) / 0x18)) {
                    FUN_00486a74(param_1 + 0x3c0,lVar10 + 0x18);
                    if (2 < (ulong)((lStack_70 - CONCAT71(uStack_77,local_78)) / 0x18)) {
                      FUN_00486a74(param_1 + 0x3d8,CONCAT71(uStack_77,local_78) + 0x30);
                    }
                  }
                  FUN_001ac4f8(&local_78);
                }
                FUN_001aa058(&local_78,&DAT_0012b143);
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) == 0) {
                  FUN_001aa058(&local_78,&DAT_0013962c);
                  uVar9 = FUN_001e6ba4();
                  FUN_001e6b9c();
                  if ((uVar9 & 1) != 0) {
                    FUN_001aa058(&local_78,&DAT_0013962c);
                    FUN_001e6bb0();
                    FUN_001e6ca4();
                    FUN_001e6b9c();
                  }
                }
                else {
                  FUN_001aa058(&local_78,&DAT_0012b143);
                  FUN_001e6bb0();
                  FUN_001e6ca4();
                  FUN_001e6b9c();
                }
                FUN_001e6c58();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c58();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x3d8,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c38();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c38();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(lVar6,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c28();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c28();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x408,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c18();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c18();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x420,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c08();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c08();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x438,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6bf8();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6bf8();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x450,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6be8();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6be8();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x468,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6bd8();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6bd8();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x480,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6bc8();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6bc8();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x498,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c70();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c70();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x4b0,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c48();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c48();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x4c8,uVar5);
                  FUN_001e6b9c();
                }
                FUN_001e6c8c();
                uVar9 = FUN_001e6ba4();
                FUN_001e6b9c();
                if ((uVar9 & 1) != 0) {
                  FUN_001e6c8c();
                  uVar5 = FUN_001e6bb0();
                  FUN_00486a74(param_1 + 0x4e0,uVar5);
                  FUN_001e6b9c();
                }
                unaff_w22 = 1;
LAB_001e67f0:
                FUN_001e3ca0(&local_f0);
                FUN_00485e08(auStack_d8);
                FUN_00485e08(auStack_c0);
              }
              else {
                uVar9 = local_158;
                if (2 < local_158) goto LAB_001e6330;
LAB_001e6328:
                unaff_w22 = 0;
              }
              FUN_00485e08(local_160);
              if (unaff_w22 != 0) {
                *(undefined4 *)(param_1 + 4) = 0xc;
                FUN_001e2718(auStack_c0,param_1 + 0x3a8,&DAT_001273c5);
                FUN_001e0b1c(auStack_a8,auStack_c0,lVar6);
                FUN_001e0af8(auStack_90,auStack_a8,&DAT_001273c5);
                FUN_001e0b1c(&local_78,auStack_90,param_1 + 0x3c0);
                FUN_001bc7d0(param_1 + 0x38,&local_78);
                FUN_001e6b9c();
                FUN_001e6c68();
                FUN_00485e08(auStack_a8);
                FUN_00485e08(auStack_c0);
              }
              FUN_00485e08(auStack_148);
            }
          }
        }
        bVar4 = false;
      }
      else {
        uVar7 = (ulong)(iVar16 + 10);
        bVar4 = true;
      }
      uVar8 = FUN_00485e08(auStack_128);
      if (!bVar4) goto LAB_001e6064;
    }
  }
LAB_001e6060:
  unaff_w22 = 0;
LAB_001e6064:
  FUN_00485e08(local_108);
  return unaff_w22 & 1;
}


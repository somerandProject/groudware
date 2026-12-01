// rea decompile_all
// name: FUN_001e4704
// address: 0x1e4704
// body: available
// range: 0x1e4704-0x1e4df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001e4704(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  long lVar10;
  undefined *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  long local_110;
  long lStack_108;
  undefined8 local_100;
  byte local_f8 [8];
  ulong local_f0;
  ulong uStack_e8;
  undefined1 auStack_e0 [24];
  byte *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  byte local_78 [8];
  ulong local_70;
  
  FUN_00485d68(local_f8,param_1 + 8);
  FUN_001d758c(local_f8);
  uVar13 = (ulong)(local_f8[0] >> 1);
  uVar7 = (ulong)local_f8 | 1;
  if ((local_f8[0] & 1) != 0) {
    uVar13 = local_f0;
    uVar7 = uStack_e8;
  }
  uVar6 = FUN_001e30e4(uVar7,uVar13,"BEGIN:VCARD",0xb);
  if ((uVar6 & 1) == 0) goto LAB_001e4dcc;
  pbVar16 = (byte *)(param_1 + 0x50);
  local_110 = 0;
  lStack_108 = 0;
  local_100 = 0;
  uVar7 = FUN_001e40e8(param_1 + 8,&local_110);
  pbVar1 = (byte *)(param_1 + 0x80);
  pbVar2 = (byte *)(param_1 + 0x98);
  pbVar3 = (byte *)(param_1 + 0xb0);
  pbVar4 = (byte *)(param_1 + 200);
  pbVar5 = (byte *)(param_1 + 0xe0);
  puVar11 = &DAT_0012c76c;
  plVar12 = (long *)&DAT_00128bdd;
  for (uVar13 = 0; lVar10 = local_110, uVar13 < (ulong)((lStack_108 - local_110) / 0x60);
      uVar13 = uVar13 + 1) {
    lVar14 = local_110 + uVar13 * 0x60;
    uVar7 = FUN_001e4df8(lVar14,puVar11);
    if ((uVar7 & 1) == 0) {
      FUN_001e5014();
      pbVar8 = pbVar16;
LAB_001e48ec:
      uVar7 = FUN_00486a74(pbVar8);
    }
    else {
      uVar7 = FUN_001e4df8(lVar14,plVar12);
      if ((uVar7 & 1) == 0) {
        FUN_001d7bf4(&local_c8,lVar10 + uVar13 * 0x60 + 0x18,0x3b);
        FUN_001e4e10(&local_c8,5);
        if ((local_c8[0x48] & 1) == 0) {
          if (local_c8[0x48] >> 1 != 0) {
LAB_001e4a14:
            FUN_001e500c(pbVar1);
          }
        }
        else if (*(long *)(local_c8 + 0x50) != 0) goto LAB_001e4a14;
        if ((local_c8[0x18] & 1) == 0) {
          if (local_c8[0x18] >> 1 != 0) {
LAB_001e4a60:
            FUN_001e500c(pbVar2);
          }
        }
        else if (*(long *)(local_c8 + 0x20) != 0) goto LAB_001e4a60;
        if ((local_c8[0x30] & 1) == 0) {
          if (local_c8[0x30] >> 1 != 0) {
LAB_001e4a8c:
            FUN_001e500c(pbVar3);
          }
        }
        else if (*(long *)(local_c8 + 0x38) != 0) goto LAB_001e4a8c;
        if ((*local_c8 & 1) == 0) {
          if (*local_c8 >> 1 != 0) {
LAB_001e4ab4:
            FUN_00486a74(pbVar4);
          }
        }
        else if (*(long *)(local_c8 + 8) != 0) goto LAB_001e4ab4;
        if ((local_c8[0x60] & 1) == 0) {
          if (local_c8[0x60] >> 1 != 0) {
LAB_001e4ae0:
            FUN_001e500c(pbVar5);
          }
        }
        else if (*(long *)(local_c8 + 0x68) != 0) goto LAB_001e4ae0;
        uVar7 = FUN_001ac4f8(&local_c8);
      }
      else {
        uVar7 = FUN_001e4df8(lVar14,&DAT_0013228d);
        if ((uVar7 & 1) == 0) {
          FUN_001ac08c(&local_c8);
          lVar10 = lVar10 + uVar13 * 0x60;
          FUN_00486a74(&local_c0,lVar10 + 0x18);
          lVar14 = 0;
          plVar12 = (long *)(lVar10 + 0x48);
          pbVar16 = (byte *)(lVar10 + 0x30);
          for (puVar11 = (undefined *)0x0; lVar15 = *plVar12,
              puVar11 < (undefined *)((*(long *)(lVar10 + 0x50) - lVar15) / 0x18);
              puVar11 = puVar11 + 1) {
            pbVar8 = (byte *)(*(long *)pbVar16 + lVar14);
            if ((*pbVar8 & 1) == 0) {
              if (*pbVar8 >> 1 == 0) goto LAB_001e49a4;
LAB_001e4998:
              uVar7 = FUN_001e2608(pbVar8,&DAT_00137342);
              if ((uVar7 & 1) != 0) goto LAB_001e49a4;
            }
            else {
              if (*(long *)(pbVar8 + 8) != 0) goto LAB_001e4998;
LAB_001e49a4:
              lVar15 = lVar15 + lVar14;
              uVar7 = FUN_001e5048();
              if ((uVar7 & 1) == 0) {
                uVar7 = FUN_001e5038();
                if ((uVar7 & 1) == 0) {
                  uVar7 = FUN_001e2608(lVar15,&DAT_00133c3c);
                  if ((uVar7 & 1) == 0) {
                    uVar7 = FUN_001e2608(lVar15,&DAT_0012c76f);
                    if ((uVar7 & 1) == 0) goto LAB_001e4a00;
                    uVar9 = 4;
                  }
                  else {
                    uVar9 = 3;
                  }
                }
                else {
                  uVar9 = 1;
                }
              }
              else {
                uVar9 = 2;
              }
              local_c8 = (byte *)CONCAT44(local_c8._4_4_,uVar9);
            }
LAB_001e4a00:
            lVar14 = lVar14 + 0x18;
          }
          FUN_001e2790(param_1 + 0x128,&local_c8);
          FUN_00485e08(&local_c0);
          uVar7 = FUN_001e5020();
        }
        else {
          uVar7 = FUN_001e4df8(lVar14,"EMAIL");
          if ((uVar7 & 1) == 0) {
            FUN_001ac058(&local_c8);
            FUN_001e5014();
            FUN_00486a74(&local_c0);
            FUN_001e27a4(param_1 + 0x140,&local_c8);
            uVar7 = FUN_001ac318(&local_c8);
          }
          else {
            uVar7 = FUN_001e4df8(lVar14,&DAT_0012feeb);
            if ((uVar7 & 1) != 0) {
              uVar7 = FUN_001e4df8(lVar14,&DAT_0013733e);
              if ((uVar7 & 1) == 0) {
                lVar10 = param_1 + 0xf8;
              }
              else {
                uVar7 = FUN_001e4df8(lVar14,"TITLE");
                if ((uVar7 & 1) != 0) {
                  uVar7 = FUN_001e4df8(lVar14,&DAT_0012c754);
                  if ((uVar7 & 1) == 0) {
                    FUN_001e5014(param_1 + 0x158);
                    uVar7 = FUN_001d7d1c();
                  }
                  else {
                    uVar7 = FUN_001e4df8(lVar14,&DAT_0012c758);
                    if ((uVar7 & 1) == 0) {
                      lVar10 = param_1 + 0x188;
                      goto LAB_001e4c5c;
                    }
                  }
                  goto LAB_001e4af0;
                }
                lVar10 = param_1 + 0x110;
              }
LAB_001e4c5c:
              pbVar8 = (byte *)FUN_001e5014(lVar10);
              goto LAB_001e48ec;
            }
            FUN_001e5014();
            FUN_00485d68(local_78);
            FUN_001d74b8(local_78,0x3b,0x20);
            FUN_001aa058(&local_c8,&DAT_001273c5);
            FUN_001d76fc(local_78,&local_c8);
            FUN_00485e08(&local_c8);
            uVar7 = (ulong)(local_78[0] >> 1);
            if ((local_78[0] & 1) != 0) {
              uVar7 = local_70;
            }
            if (uVar7 != 0) {
              local_c8 = (byte *)((ulong)local_c8 & 0xffffffff00000000);
              local_c0 = 0;
              local_b8 = 0;
              local_b0 = 0;
              FUN_001d7d1c(&local_c0,local_78);
              lVar10 = lVar10 + uVar13 * 0x60;
              puVar11 = (undefined *)0x0;
              pbVar16 = (byte *)(lVar10 + 0x48);
              for (plVar12 = (long *)0x0;
                  plVar12 < (long *)((*(long *)(lVar10 + 0x50) - *(long *)pbVar16) / 0x18);
                  plVar12 = (long *)((long)plVar12 + 1)) {
                pbVar8 = puVar11 + *(long *)(lVar10 + 0x30);
                if ((*pbVar8 & 1) == 0) {
                  if (*pbVar8 >> 1 == 0) goto LAB_001e4bf4;
LAB_001e4be8:
                  uVar7 = FUN_001e2608(pbVar8,&DAT_00137342);
                  if ((uVar7 & 1) != 0) goto LAB_001e4bf4;
                }
                else {
                  if (*(long *)(pbVar8 + 8) != 0) goto LAB_001e4be8;
LAB_001e4bf4:
                  uVar7 = FUN_001e5048();
                  if ((uVar7 & 1) == 0) {
                    uVar7 = FUN_001e5038();
                    if ((uVar7 & 1) == 0) goto LAB_001e4c18;
                    uVar9 = 1;
                  }
                  else {
                    uVar9 = 2;
                  }
                  local_c8 = (byte *)CONCAT44(local_c8._4_4_,uVar9);
                }
LAB_001e4c18:
                puVar11 = puVar11 + 0x18;
              }
              FUN_001e27d0(param_1 + 0x170,&local_c8);
              FUN_001ac4f8(&local_c0);
              FUN_001e5020();
            }
            uVar7 = FUN_00485e08(local_78);
          }
        }
      }
    }
LAB_001e4af0:
  }
  if ((*pbVar16 & 1) == 0) {
    uVar13 = (ulong)(*pbVar16 >> 1);
  }
  else {
    uVar13 = *(ulong *)(param_1 + 0x58);
  }
  if (uVar13 == 0) {
    local_c8 = (byte *)0x0;
    local_c0 = 0;
    local_b8 = 0;
    if ((*pbVar1 & 1) == 0) {
      if (*pbVar1 >> 1 != 0) {
LAB_001e4cc4:
        uVar7 = FUN_001e5004(uVar7,pbVar1);
      }
    }
    else if (*(long *)(param_1 + 0x88) != 0) goto LAB_001e4cc4;
    if ((*pbVar2 & 1) == 0) {
      if (*pbVar2 >> 1 != 0) {
LAB_001e4cec:
        uVar7 = FUN_001e5004(uVar7,pbVar2);
      }
    }
    else if (*(long *)(param_1 + 0xa0) != 0) goto LAB_001e4cec;
    if ((*pbVar3 & 1) == 0) {
      if (*pbVar3 >> 1 != 0) {
LAB_001e4d14:
        uVar7 = FUN_001e5004(uVar7,pbVar3);
      }
    }
    else if (*(long *)(param_1 + 0xb8) != 0) goto LAB_001e4d14;
    if ((*pbVar4 & 1) == 0) {
      if (*pbVar4 >> 1 != 0) {
LAB_001e4d3c:
        uVar7 = FUN_001e5004(uVar7,pbVar4);
      }
    }
    else if (*(long *)(param_1 + 0xd0) != 0) goto LAB_001e4d3c;
    if ((*pbVar5 & 1) == 0) {
      if (*pbVar5 >> 1 != 0) {
LAB_001e4d64:
        FUN_001e5004(uVar7,pbVar5);
      }
    }
    else if (*(long *)(param_1 + 0xe8) != 0) goto LAB_001e4d64;
    FUN_001aa058(auStack_e0,&DAT_001273c5);
    FUN_001d73f0(local_78,&local_c8,auStack_e0);
    FUN_001bc7d0(pbVar16,local_78);
    FUN_00485e08(local_78);
    FUN_00485e08(auStack_e0);
    FUN_001ac4f8(&local_c8);
  }
  *(undefined4 *)(param_1 + 4) = 1;
  FUN_00486a74(param_1 + 0x38,pbVar16);
  FUN_001e4f98(&local_110);
LAB_001e4dcc:
  FUN_00485e08(local_f8);
  return uVar6 & 1;
}


// rea decompile_all
// name: FUN_001e40e8
// address: 0x1e40e8
// body: available
// range: 0x1e40e8-0x1e43e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e40e8(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_150 [24];
  long local_138;
  long lStack_130;
  long local_120;
  long lStack_118;
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  long local_90;
  long lStack_88;
  undefined1 auStack_78 [24];
  
  FUN_001aa10c(auStack_78);
  uVar6 = 0;
  do {
    bVar1 = *param_1;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 <= uVar6) goto LAB_001e41d0;
      if (param_1[uVar6 + 1] != 10) {
        if (param_1[uVar6 + 1] != 0xd) goto LAB_001e41ac;
        goto LAB_001e41bc;
      }
      pbVar4 = param_1 + 1;
      if (uVar6 == (ulong)(bVar1 >> 1) - 1) {
LAB_001e41ac:
        pbVar4 = param_1 + 1;
        goto LAB_001e41b0;
      }
LAB_001e4194:
      uVar5 = uVar6 + 1;
      uVar2 = FUN_001d73d8(pbVar4[uVar5]);
      if ((uVar2 & 1) == 0) {
        if ((*param_1 & 1) != 0) {
          pbVar4 = *(byte **)(param_1 + 0x10);
          goto LAB_001e41b0;
        }
        goto LAB_001e41ac;
      }
    }
    else {
      if (*(ulong *)(param_1 + 8) <= uVar6) {
LAB_001e41d0:
        FUN_001d7bf4(&local_90,auStack_78,10);
        uVar6 = 0;
        do {
          lVar7 = local_90;
          if ((ulong)((lStack_88 - local_90) / 0x18) <= uVar6) {
            FUN_001ac4f8(&local_90);
            FUN_00485e08(auStack_78);
            return;
          }
          pbVar4 = (byte *)(local_90 + uVar6 * 0x18);
          FUN_001e43e8(auStack_f0);
          lVar3 = FUN_004864b8(pbVar4,0x3a,0);
          if (lVar3 != -1) {
            if ((*pbVar4 & 1) == 0) {
              uVar5 = (ulong)(*pbVar4 >> 1);
            }
            else {
              uVar5 = *(ulong *)(lVar7 + uVar6 * 0x18 + 8);
            }
            if (lVar3 != uVar5 - 1) {
              FUN_001bc7b8(auStack_108,pbVar4,lVar3 + 1,0xffffffffffffffff);
              FUN_001bc7d0(auStack_d8,auStack_108);
              FUN_001e46fc();
              FUN_001aa058(auStack_108,&DAT_0012c769);
              FUN_001d76fc(auStack_d8,auStack_108);
              FUN_001e46fc();
              FUN_001bc7b8(auStack_108,pbVar4,0,lVar3);
              FUN_001d7bf4(&local_120,auStack_108,0x3b);
              if (local_120 != lStack_118) {
                FUN_00486a74(auStack_f0);
                lVar7 = 0;
                for (uVar5 = 1; uVar5 < (ulong)((lStack_118 - local_120) / 0x18); uVar5 = uVar5 + 1)
                {
                  pbVar4 = (byte *)(local_120 + lVar7 + 0x18);
                  bVar1 = *pbVar4;
                  if ((bVar1 & 1) == 0) {
                    if (bVar1 >> 1 != 0) {
LAB_001e4320:
                      FUN_001d7bf4(&local_138,pbVar4,0x3d);
                      if (lStack_130 - local_138 == 0x18) {
                        FUN_001aa058(auStack_150,&DAT_0013724d);
                        FUN_001d7d30(auStack_c0,auStack_150);
                        FUN_00485e08(auStack_150);
                        lVar3 = local_138;
                      }
                      else {
                        FUN_001d7d1c(auStack_c0);
                        lVar3 = local_138 + 0x18;
                      }
                      FUN_001d7d1c(auStack_a8,lVar3);
                      FUN_001ac4f8(&local_138);
                    }
                  }
                  else if (*(long *)(local_120 + lVar7 + 0x20) != 0) goto LAB_001e4320;
                  lVar7 = lVar7 + 0x18;
                }
                FUN_001e4410(param_2,auStack_f0);
              }
              FUN_001ac4f8(&local_120);
              FUN_001e46fc();
            }
          }
          FUN_001e4424(auStack_f0);
          uVar6 = uVar6 + 1;
        } while( true );
      }
      pbVar4 = *(byte **)(param_1 + 0x10);
      if (pbVar4[uVar6] == 10) {
        if (uVar6 != *(ulong *)(param_1 + 8) - 1) goto LAB_001e4194;
      }
      else if (pbVar4[uVar6] == 0xd) goto LAB_001e41bc;
LAB_001e41b0:
      FUN_00486608(auStack_78,pbVar4[uVar6]);
LAB_001e41bc:
      uVar5 = uVar6;
    }
    uVar6 = uVar5 + 1;
  } while( true );
}


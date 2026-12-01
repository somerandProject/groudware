// rea decompile_all
// name: FUN_002bf068
// address: 0x2bf068
// body: available
// range: 0x2bf068-0x2bf2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bf068(undefined8 param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  lVar3 = param_2[1] * *param_2 * param_2[2];
  if (0 < lVar3) {
    lVar1 = param_2[0x16];
    lVar4 = 0;
    do {
      if (lVar1 < 4) {
        lVar5 = 0;
      }
      else {
        puVar7 = (undefined8 *)(param_3 + lVar4 * 4);
        lVar2 = 4;
        lVar6 = 0;
        do {
          lVar5 = lVar2;
          lVar2 = param_2[0x15];
          lVar6 = lVar6 + lVar4;
          if (lVar1 == 1) {
            if ((char)param_2[0x14] == '\0') {
              if (0 < lVar2) {
                lVar2 = 0;
                uVar9 = 0;
                uVar12 = 0;
                lVar1 = lVar6;
                do {
                  auVar10 = FUN_002bf71c(param_2,lVar1);
                  lVar1 = lVar1 + 1;
                  uVar9 = CONCAT44(auVar10._4_4_ + (int)((ulong)uVar9 >> 0x20),
                                   auVar10._0_4_ + (int)uVar9);
                  uVar12 = CONCAT44(auVar10._12_4_ + (int)((ulong)uVar12 >> 0x20),
                                    auVar10._8_4_ + (int)uVar12);
                  ((undefined8 *)((long)puVar7 + lVar2))[1] = uVar12;
                  *(undefined8 *)((long)puVar7 + lVar2) = uVar9;
                  lVar2 = lVar2 + 4;
                } while (lVar1 < param_2[0x15] + lVar6);
              }
            }
            else if (0 < lVar2) {
              uVar9 = 0;
              uVar12 = 0;
              lVar1 = lVar6;
              puVar8 = puVar7;
              do {
                puVar8[1] = uVar12;
                *puVar8 = uVar9;
                auVar10 = FUN_002bf71c(param_2,lVar1);
                lVar1 = lVar1 + 1;
                uVar9 = CONCAT44(auVar10._4_4_ + (int)((ulong)uVar9 >> 0x20),
                                 auVar10._0_4_ + (int)uVar9);
                uVar12 = CONCAT44(auVar10._12_4_ + (int)((ulong)uVar12 >> 0x20),
                                  auVar10._8_4_ + (int)uVar12);
                puVar8 = (undefined8 *)((long)puVar8 + 4);
              } while (lVar1 < param_2[0x15] + lVar6);
            }
          }
          else if ((char)param_2[0x14] == '\0') {
            if (0 < lVar2) {
              auVar10 = FUN_002bf71c(param_2,lVar6);
              *(undefined1 (*) [16])(param_3 + lVar6 * 4) = auVar10;
              if (1 < param_2[0x15]) {
                lVar1 = 1;
                do {
                  lVar2 = lVar6 + lVar1 * param_2[0x16];
                  auVar11 = FUN_002bf71c(param_2,lVar2);
                  lVar1 = lVar1 + 1;
                  uVar9 = CONCAT44(auVar11._4_4_ + auVar10._4_4_,auVar11._0_4_ + auVar10._0_4_);
                  uVar12 = CONCAT44(auVar11._12_4_ + auVar10._12_4_,auVar11._8_4_ + auVar10._8_4_);
                  auVar10._8_8_ = uVar12;
                  auVar10._0_8_ = uVar9;
                  puVar8 = (undefined8 *)(param_3 + lVar2 * 4);
                  puVar8[1] = uVar12;
                  *puVar8 = uVar9;
                } while (lVar1 < param_2[0x15]);
              }
            }
          }
          else if (0 < lVar2) {
            puVar8 = (undefined8 *)(param_3 + lVar6 * 4);
            *puVar8 = 0;
            puVar8[1] = 0;
            auVar10 = FUN_002bf71c(param_2,lVar6);
            if (1 < param_2[0x15]) {
              uVar9 = 0;
              uVar12 = 0;
              lVar1 = 1;
              do {
                uVar9 = CONCAT44(auVar10._4_4_ + (int)((ulong)uVar9 >> 0x20),
                                 auVar10._0_4_ + (int)uVar9);
                uVar12 = CONCAT44(auVar10._12_4_ + (int)((ulong)uVar12 >> 0x20),
                                  auVar10._8_4_ + (int)uVar12);
                puVar8 = (undefined8 *)(param_3 + (lVar6 + lVar1 * param_2[0x16]) * 4);
                puVar8[1] = uVar12;
                *puVar8 = uVar9;
                auVar10 = FUN_002bf71c(param_2);
                lVar1 = lVar1 + 1;
              } while (lVar1 < param_2[0x15]);
            }
          }
          lVar1 = param_2[0x16];
          puVar7 = puVar7 + 2;
          lVar2 = lVar5 + 4;
          lVar6 = lVar5;
        } while (lVar5 + 4 <= lVar1);
      }
      for (; lVar5 < lVar1; lVar5 = lVar5 + 1) {
        FUN_002bf2c8(param_2,lVar4 + lVar5,param_3);
        lVar1 = param_2[0x16];
      }
      lVar4 = lVar4 + param_2[0x15] * lVar1;
    } while (lVar4 < lVar3);
  }
  return;
}


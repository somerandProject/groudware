// rea decompile_all
// name: FUN_0024ecd4
// address: 0x24ecd4
// body: available
// range: 0x24ecd4-0x24ee5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ecd4(long param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  
  puVar1 = (undefined4 *)*param_2;
  puVar2 = (undefined4 *)param_2[1];
  while( true ) {
    if (puVar1 == puVar2) {
      return;
    }
    uVar3 = *puVar1;
    iVar7 = (**(code **)(*(long *)(param_1 + 8) + 0x38))
                      (*(long *)(param_1 + 8),uVar3,&local_38,auStack_40);
    if (iVar7 != 0) {
      (**(code **)(*(long *)(param_1 + 8) + 0x28))
                (*(long *)(param_1 + 8),"Couldn\'t get node and registration info for op: %d\n",
                 uVar3);
    }
    puVar8 = (uint *)*local_38;
    uVar4 = *puVar8;
    if (0 < (int)uVar4) break;
LAB_0024ed00:
    puVar1 = puVar1 + 1;
  }
  uVar9 = 0;
LAB_0024ed70:
  puVar10 = puVar8 + uVar9 + 1;
  uVar5 = *puVar10;
  uVar11 = (ulong)(int)uVar5;
  uVar13 = *(ulong *)(param_1 + 0xa8);
  if (uVar13 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar15 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar15 < 2) {
      uVar12 = uVar13 - 1 & uVar11;
    }
    else {
      uVar12 = uVar11;
      if (uVar13 <= uVar11) {
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = uVar11 / uVar13;
        }
        uVar12 = uVar11 - uVar12 * uVar13;
      }
    }
    plVar14 = *(long **)(*(long *)(param_1 + 0xa0) + uVar12 * 8);
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      if (uVar15 < 2) {
        do {
          if (plVar14[1] == uVar11) {
            if (*(uint *)(plVar14 + 2) == uVar5) goto LAB_0024ed5c;
          }
          else if ((plVar14[1] & uVar13 - 1) != uVar12) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar14[1];
          if (uVar15 == uVar11) {
            if (*(uint *)(plVar14 + 2) == uVar5) goto LAB_0024ed5c;
          }
          else {
            if (uVar13 <= uVar15) {
              uVar6 = 0;
              if (uVar13 != 0) {
                uVar6 = uVar15 / uVar13;
              }
              uVar15 = uVar15 - uVar6 * uVar13;
            }
            if (uVar15 != uVar12) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  goto LAB_0024ed64;
LAB_0024ed5c:
  *puVar10 = *(uint *)((long)plVar14 + 0x14);
LAB_0024ed64:
  uVar9 = uVar9 + 1;
  if (uVar9 == uVar4) goto LAB_0024ed00;
  goto LAB_0024ed70;
}


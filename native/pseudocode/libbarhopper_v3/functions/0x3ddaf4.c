// rea decompile_all
// name: FUN_003ddaf4
// address: 0x3ddaf4
// body: available
// range: 0x3ddaf4-0x3ddc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ddaf4(uint *param_1,uint param_2,float *param_3,ulong param_4,ulong param_5,long *param_6,
            undefined8 param_7,uint param_8,undefined4 param_9,undefined4 *param_10)

{
  undefined8 uVar1;
  long lVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float fVar5;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (param_8 == 0xffffffff) {
    if (param_4 != 0) goto LAB_003ddb58;
LAB_003ddbe8:
    uVar1 = 2;
  }
  else {
    if (param_4 == 0) {
      return 2;
    }
    if (*param_1 <= param_8) {
      return 2;
    }
LAB_003ddb58:
    if (param_4 < 7) {
      if (param_4 <= param_5) goto LAB_003ddbe8;
      if ((param_2 & 0xfffffffe) == 6) {
        lVar2 = *param_6;
        if (lVar2 != 0) {
          pfVar3 = param_3;
          do {
            fVar5 = *pfVar3;
            if (fVar5 <= 0.0) goto LAB_003ddbe8;
            if (ABS(fVar5) < 1.1754944e-38) {
              return 2;
            }
            if (NAN(fVar5)) {
              return 2;
            }
            if (INFINITY <= ABS(fVar5)) {
              return 2;
            }
            lVar2 = lVar2 + -1;
            pfVar3 = pfVar3 + 1;
          } while (lVar2 != 0);
        }
        if (param_8 == 0xffffffff) {
          puVar4 = (undefined4 *)FUN_003dc9c8();
          if (puVar4 == (undefined4 *)0x0) {
            return 6;
          }
        }
        else {
          puVar4 = (undefined4 *)(*(long *)(param_1 + 4) + (ulong)param_8 * 0x88);
        }
        puVar4[4] = 0;
        *(float **)(puVar4 + 6) = param_3;
        *(ulong *)(puVar4 + 8) = param_5;
        puVar4[1] = 1;
        puVar4[2] = param_2;
        *(ulong *)(puVar4 + 10) = param_4;
        memcpy(puVar4 + 0xc,param_6,param_4 << 3);
        puVar4[0x18] = param_9;
        *(undefined8 *)(puVar4 + 0x1a) = param_7;
        *param_10 = *puVar4;
        return 0;
      }
    }
    uVar1 = 4;
  }
  return uVar1;
}


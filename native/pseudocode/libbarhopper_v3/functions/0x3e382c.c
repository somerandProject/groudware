// rea decompile_all
// name: FUN_003e382c
// address: 0x3e382c
// body: available
// range: 0x3e382c-0x3e3a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e382c(float param_1,long param_2,void *param_3,void *param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t __n;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if ((param_5 < *(uint *)(param_2 + 8)) &&
     (lVar5 = *(long *)(param_2 + 0x10), *(int *)(lVar5 + (ulong)param_5 * 0x88 + 4) == 1)) {
    uVar8 = (ulong)param_5;
    uVar1 = *(uint *)(lVar5 + uVar8 * 0x88 + 8);
    if (((uVar1 | 2) == 3) &&
       ((param_6 < *(uint *)(param_2 + 8) && (*(int *)(lVar5 + (ulong)param_6 * 0x88 + 4) == 1)))) {
      uVar7 = (ulong)param_6;
      puVar6 = (uint *)(lVar5 + uVar7 * 0x88 + 8);
      uVar2 = *puVar6;
      if (uVar2 == 1) {
        uVar4 = 1;
      }
      else {
        if (uVar2 != 3) {
          return 2;
        }
        uVar4 = 3;
      }
      if ((uVar1 == uVar2) &&
         ((1 < uVar1 - 3 ||
          ((*(int *)(lVar5 + uVar8 * 0x88 + 0x10) == *(int *)(lVar5 + uVar7 * 0x88 + 0x10) &&
           (*(float *)(lVar5 + uVar8 * 0x88 + 0x18) == *(float *)(lVar5 + uVar7 * 0x88 + 0x18)))))))
      {
        puVar3 = (undefined4 *)FUN_003dca78(param_2);
        if (puVar3 == (undefined4 *)0x0) {
          return 6;
        }
        __n = *(long *)(*(long *)(param_2 + 0x10) + uVar8 * 0x88 + 0x28) << 3;
        memcpy(puVar3 + 4,param_3,__n);
        memcpy(puVar3 + 0x10,param_4,__n);
        if (*puVar6 == 1) {
          puVar3[0x1c] = param_1;
        }
        else {
          lVar5 = lVar5 + uVar7 * 0x88;
          fVar9 = param_1 / *(float *)(lVar5 + 0x18) + (float)*(int *)(lVar5 + 0x10);
          if (fVar9 <= -128.0) {
            fVar9 = -128.0;
          }
          fVar9 = (float)NEON_fminnm(fVar9,0x42fe0000);
          puVar3[0x1c] = (int)(char)(long)(float)(int)fVar9;
        }
        puVar3[2] = uVar4;
        puVar3[0x20] = param_5;
        *puVar3 = 0x1c;
        puVar3[0x23] = 1;
        puVar3[0x24] = param_6;
        puVar3[0x26] = 1;
        puVar3[0x27] = param_7;
        *(code **)(puVar3 + 0x2e) = FUN_003e3a54;
        *(undefined1 **)(puVar3 + 0x30) = &LAB_003e3b08;
        return 0;
      }
    }
  }
  return 2;
}


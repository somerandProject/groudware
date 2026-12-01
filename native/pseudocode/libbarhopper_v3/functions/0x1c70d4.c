// rea decompile_all
// name: FUN_001c70d4
// address: 0x1c70d4
// body: available
// range: 0x1c70d4-0x1c72bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c70d4(long *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  ushort *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar8 = 0;
  do {
    if ((ulong)((param_1[1] - *param_1) / 0x60) <= uVar8) {
      return;
    }
    local_80 = 0;
    local_78 = 0;
    FUN_001c6ea4(*param_1 + uVar8 * 0x60,&local_80);
    fVar1 = (float)local_80;
    fVar2 = local_80._4_4_;
    fVar3 = (float)local_78;
    fVar4 = local_78._4_4_;
    fVar16 = ((float)local_78 - (float)local_80) * (local_78._4_4_ - local_80._4_4_);
    uVar10 = uVar8;
    while( true ) {
      uVar9 = uVar10 + 1;
      if ((ulong)((param_1[1] - *param_1) / 0x60) <= uVar9) break;
      FUN_001c8718(*param_1 + uVar9 * 0x60,&local_90);
      if ((((fVar1 <= local_88) && (local_90 <= fVar3)) && (fVar2 <= local_84)) &&
         (local_8c <= fVar4)) {
        fVar12 = local_90;
        if (local_90 <= fVar1) {
          fVar12 = fVar1;
        }
        fVar14 = local_8c;
        if (local_8c <= fVar2) {
          fVar14 = fVar2;
        }
        fVar11 = local_88;
        if (fVar3 <= local_88) {
          fVar11 = fVar3;
        }
        fVar15 = (local_88 - local_90) * (local_84 - local_8c);
        fVar13 = local_84;
        if (fVar4 <= local_84) {
          fVar13 = fVar4;
        }
        if (fVar16 <= fVar15) {
          fVar15 = fVar16;
        }
        if (0.7 < ((fVar11 - fVar12) * (fVar13 - fVar14)) / fVar15) {
          lVar7 = *param_1;
          if ((*(ushort *)(lVar7 + uVar8 * 0x60) & 0x6ef) == 0) {
            if ((*(ushort *)(lVar7 + uVar9 * 0x60) & 0x6ef) == 0) {
              uVar5 = FUN_001c6f58();
              lVar7 = *param_1;
              if ((uVar5 & 1) != 0) {
                puVar6 = (ushort *)(lVar7 + uVar9 * 0x60);
                goto LAB_001c7228;
              }
              if ((*(ushort *)(lVar7 + uVar8 * 0x60) & 0x6ef) != 0) goto LAB_001c7200;
            }
          }
          else {
LAB_001c7200:
            puVar6 = (ushort *)(lVar7 + uVar9 * 0x60);
            if ((*puVar6 & 0x6ef) != 0) {
              if (*(int *)(lVar7 + uVar8 * 0x60 + 0x50) <= *(int *)(lVar7 + uVar9 * 0x60 + 0x50)) {
                FUN_001c730c(lVar7 + uVar8 * 0x60);
                FUN_001c72c0(param_1,*param_1 + uVar9 * 0x60);
                uVar8 = uVar8 - 1;
                break;
              }
LAB_001c7228:
              FUN_001c72c0(param_1,puVar6);
              uVar9 = uVar10;
            }
          }
        }
      }
      uVar10 = uVar9;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}


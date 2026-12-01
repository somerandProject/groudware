// rea decompile_all
// name: FUN_003c1854
// address: 0x3c1854
// body: available
// range: 0x3c1854-0x3c1b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003c1854(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint uVar8;
  undefined4 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  
  uVar5 = 1;
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    uStack_74 = param_2[-1];
    local_78 = *param_1;
    local_68 = &uStack_74;
    lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
    iVar11 = *(int *)(lVar10 + 0x14);
    local_68 = &local_78;
    lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
    if (iVar11 < *(int *)(lVar10 + 0x14)) {
      uVar2 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar2;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
    }
    break;
  case 3:
    FUN_003c11c8(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  case 4:
    FUN_003c144c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  case 5:
    FUN_003c1614(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  default:
    FUN_003c11c8(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar8 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar10 = 0;
      iVar11 = 0;
      puVar6 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar7 = puVar6;
        uStack_74 = *puVar7;
        local_78 = *puVar9;
        local_68 = &uStack_74;
        lVar3 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
        iVar1 = *(int *)(lVar3 + 0x14);
        local_68 = &local_78;
        lVar3 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
        uVar8 = extraout_w9_00;
        if (iVar1 < *(int *)(lVar3 + 0x14)) {
          uVar2 = *puVar7;
          lVar3 = lVar10;
          do {
            lVar12 = lVar3;
            uVar8 = *(uint *)((long)param_1 + lVar12 + 8);
            *(uint *)((long)param_1 + lVar12 + 0xc) = uVar8;
            if (lVar12 == -8) {
              puVar6 = param_1;
              goto LAB_003c196c;
            }
            local_78 = *(undefined4 *)((long)param_1 + lVar12 + 4);
            uStack_74 = uVar2;
            local_68 = &uStack_74;
            lVar3 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
            iVar1 = *(int *)(lVar3 + 0x14);
            local_68 = &local_78;
            lVar4 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
            lVar3 = lVar12 + -4;
          } while (iVar1 < *(int *)(lVar4 + 0x14));
          puVar6 = (undefined4 *)((long)param_1 + lVar12 + 8);
          uVar8 = extraout_w9_01;
LAB_003c196c:
          iVar11 = iVar11 + 1;
          *puVar6 = uVar2;
          if (iVar11 == 8) {
            uVar5 = 0;
            uVar8 = (uint)(puVar7 + 1 == param_2);
            goto LAB_003c1ae8;
          }
        }
        lVar10 = lVar10 + 4;
        puVar6 = puVar7 + 1;
        puVar9 = puVar7;
      } while (puVar7 + 1 != param_2);
    }
    uVar5 = 1;
LAB_003c1ae8:
    uVar5 = uVar5 | uVar8;
  }
  return uVar5 & 1;
}


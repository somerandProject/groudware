// rea decompile_all
// name: FUN_00215a90
// address: 0x215a90
// body: available
// range: 0x215a90-0x215d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00215a90(long *param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,long param_6,
            undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 uVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  uint local_e0;
  int iStack_dc;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  uint local_b0;
  int iStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar1 = *param_1 + 0x28;
  plVar11 = *(long **)(lVar1 + (long)(int)param_2 * 8);
  plVar14 = *(long **)(lVar1 + (1 - (long)(int)param_2) * 8);
  if (*(long *)(*param_1 + 0x50) != 0) {
    FUN_00214290(param_6,param_2,param_3 & 1,param_4 & 1,param_5 & 1);
  }
  uVar7 = FUN_00215d4c(plVar14);
  if ((((uVar7 & 1) != 0) || ((param_4 & 1) != 0)) || (*(long *)(*param_1 + 0x50) != 0)) {
    local_70 = 1;
    local_78 = plVar14;
    (**(code **)(*plVar14 + 0x30))(&local_68,plVar14,2);
    uVar2 = FUN_0020502c(*plVar11);
    for (uVar13 = 0; uVar13 != (uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)); uVar13 = uVar13 + 1) {
      plVar14 = (long *)(**(code **)(*plVar11 + 0x18))(plVar11,uVar13);
      if ((plVar14 != (long *)0x0) &&
         ((((param_3 ^ param_5) & 1) == 0 || (iVar3 = FUN_0021c32c(*plVar14,plVar14), 1 < iVar3))))
      {
        if (*(long *)(*param_1 + 0x50) != 0) {
          *(long **)(param_6 + 0x38) = plVar14;
          uVar4 = FUN_0021c32c(*plVar14,plVar14);
          *(undefined4 *)(param_6 + 0x40) = uVar4;
        }
        uVar5 = FUN_0021c394(*plVar14,plVar14);
        for (uVar12 = 0; (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) != uVar12; uVar12 = uVar12 + 1
            ) {
          uVar8 = FUN_0021c304(*plVar14,plVar14);
          if (uVar8 >> 0x20 != 0) {
            (**(code **)(*plVar14 + 0x40))(&local_e0,plVar14,uVar12,0);
            local_a8 = CONCAT44(iStack_dc,local_e0);
            iVar3 = (int)uVar8;
            uStack_90 = uStack_c8;
            local_98 = local_d0;
            uStack_80 = uStack_b8;
            uStack_88 = uStack_c0;
            uStack_a0 = uStack_d8;
            local_b0 = uVar13;
            iStack_ac = iVar3;
            if ((uVar7 & 1) == 0) {
              if ((param_4 & 1) != 0) goto LAB_00215c70;
LAB_00215c64:
              uVar10 = 0;
            }
            else {
              uVar6 = FUN_00215dac(&local_78,&local_a8);
              if ((uVar6 & 1) == (param_4 & 1)) goto LAB_00215c64;
LAB_00215c70:
              uVar9 = FUN_00218a60(param_1 + 0x14,param_7,1);
              if ((uVar9 & 1) == 0) goto LAB_00215cdc;
              local_e0 = uVar13;
              iStack_dc = iVar3;
              FUN_001ae3fc(param_7,&local_e0);
              uVar10 = 1;
            }
            if (*(long *)(*param_1 + 0x50) != 0) {
              *(undefined1 *)(param_6 + 0xc0) = uVar10;
              *(uint *)(param_6 + 0x44) = uVar12;
              *(int *)(param_6 + 0x48) = iVar3;
              *(int *)(param_6 + 0x4c) = (int)(uVar8 >> 0x20) + iVar3;
              *(int *)(param_6 + 0xc4) = iVar3 + -1;
              *(undefined1 *)(param_6 + 200) = 0;
              uVar8 = FUN_00215e5c(param_1,&local_b0,&local_78,param_6);
              if ((uVar8 & 1) == 0) goto LAB_00215cdc;
            }
          }
        }
      }
    }
LAB_00215cdc:
    lVar1 = local_68;
    local_68 = 0;
    if (lVar1 != 0) {
      FUN_001ade78();
    }
    if ((int)uVar13 < (int)uVar2) {
      return 0;
    }
  }
  uVar7 = FUN_00218a60(param_1 + 0x14,param_7,1);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  FUN_001ae3dc(param_7,&DAT_00142cb8);
  return 1;
}


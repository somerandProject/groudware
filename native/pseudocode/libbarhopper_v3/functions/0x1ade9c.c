// rea decompile_all
// name: FUN_001ade9c
// address: 0x1ade9c
// body: available
// range: 0x1ade9c-0x1ae223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ade9c(long param_1,uint *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  ushort *puVar6;
  float *pfVar7;
  ushort *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined4 local_5e8 [2];
  undefined1 auStack_5e0 [24];
  undefined1 auStack_5c8 [1288];
  undefined1 auStack_c0 [24];
  undefined1 local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  float local_78;
  float local_74;
  
  FUN_001c6ccc(&local_98);
  FUN_001cd830(local_5e8);
  uVar2 = FUN_001ce464(param_1,local_5e8);
  if ((uVar2 & 1) == 0) goto LAB_001adf20;
  FUN_001cd8f0(local_5e8);
  uVar5 = *param_2;
  if (uVar5 == 0) {
    uVar5 = 1;
LAB_001adf14:
    FUN_001cdae8(local_5e8,uVar5);
  }
  else if ((uVar5 & 0xeef) != 0) {
    uVar5 = uVar5 >> 0xb & 1;
    goto LAB_001adf14;
  }
  FUN_001aee34();
LAB_001adf20:
  FUN_001cd854(local_5e8);
  FUN_001cd830(local_5e8);
  uVar2 = FUN_001ceaa4(param_1,local_5e8);
  if ((uVar2 & 1) != 0) {
    FUN_001cd8f0(local_5e8);
    if ((*param_2 == 0) || ((*param_2 & 0xeef) != 0)) {
      FUN_001cdae8(local_5e8,0);
    }
    FUN_001aee34();
  }
  FUN_001cd854(local_5e8);
  FUN_001c70d4(&local_98);
  FUN_001c7364(&local_98,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  for (uVar2 = 0; lVar3 = local_98, uVar2 < (ulong)((local_90 - local_98) / 0x60); uVar2 = uVar2 + 1
      ) {
    FUN_001ab034(local_5e8);
    puVar6 = (ushort *)(lVar3 + (long)(int)uVar2 * 0x60);
    local_5e8[0] = *(undefined4 *)puVar6;
    FUN_00486a74(auStack_5c8,puVar6 + 4);
    FUN_00486a74(auStack_5e0,puVar6 + 0x10);
    local_a8 = 1;
    local_a0 = 0;
    FUN_001e1618(local_5e8);
    puVar8 = puVar6 + 0x1c;
    local_600 = 0;
    uStack_5f8 = 0;
    local_5f0 = 0;
    if ((*puVar6 & 0x6ef) == 0) {
      for (lVar3 = 0; lVar3 != 0x20; lVar3 = lVar3 + 8) {
        FUN_001ae3dc(&local_600,*(long *)puVar8 + lVar3);
      }
    }
    else {
      pfVar7 = *(float **)puVar8;
      if ((*(long *)(puVar6 + 0x20) - *(long *)puVar8 & 0x7fffffff8U) == 0x10) {
        fVar9 = pfVar7[2] - *pfVar7;
        fVar10 = pfVar7[3] - pfVar7[1];
        fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10) / 3.0;
        fVar9 = fVar9 / fVar11;
        fVar10 = fVar10 / fVar11;
        local_78 = *pfVar7 + fVar10;
        local_74 = pfVar7[1] - fVar9;
        FUN_001ae3fc(&local_600,&local_78);
        local_78 = fVar10 + pfVar7[2];
        local_74 = pfVar7[3] - fVar9;
        FUN_001ae3fc(&local_600,&local_78);
        FUN_001aee18(*pfVar7,pfVar7[1]);
        FUN_001aee18(pfVar7[2],pfVar7[3]);
      }
      else {
        FUN_001ae3dc(&local_600,pfVar7);
        FUN_001ae3dc(&local_600,*(long *)puVar8 + 8);
        FUN_001aee48(*(undefined8 *)puVar8);
        FUN_001aee48(*(undefined8 *)puVar8);
      }
    }
    FUN_001ae4c0(local_600,uStack_5f8,&LAB_001ae4d8);
    lVar3 = FUN_001ae4ec(&local_600,0);
    fVar10 = *(float *)(lVar3 + 4);
    lVar3 = FUN_001ae4ec(&local_600,1);
    fVar9 = *(float *)(lVar3 + 4);
    uVar4 = FUN_001ae4ec(&local_600,fVar9 <= fVar10 && fVar10 != fVar9);
    FUN_001ae3dc(auStack_c0,uVar4);
    lVar3 = FUN_001ae4ec(&local_600,2);
    fVar11 = *(float *)(lVar3 + 4);
    lVar3 = FUN_001ae4ec(&local_600,3);
    uVar4 = 3;
    if (fVar11 <= *(float *)(lVar3 + 4)) {
      uVar4 = 2;
    }
    uVar1 = 2;
    if (fVar11 <= *(float *)(lVar3 + 4)) {
      uVar1 = 3;
    }
    uVar4 = FUN_001ae4ec(&local_600,uVar4);
    FUN_001ae3dc(auStack_c0,uVar4);
    uVar4 = FUN_001ae4ec(&local_600,uVar1);
    FUN_001ae3dc(auStack_c0,uVar4);
    uVar4 = FUN_001ae4ec(&local_600,fVar9 > fVar10 || fVar10 == fVar9);
    FUN_001ae3dc(auStack_c0,uVar4);
    FUN_001ab110(param_3,local_5e8);
    FUN_001ab3e8(&local_600);
    FUN_001ab124(local_5e8);
  }
  thunk_FUN_001c74dc(&local_98);
  return;
}


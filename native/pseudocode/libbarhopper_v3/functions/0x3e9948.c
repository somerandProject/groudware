// rea decompile_all
// name: FUN_003e9948
// address: 0x3e9948
// body: available
// range: 0x3e9948-0x3e9cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e9cf0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e9948(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,uint param_11,undefined4 param_12,uint param_13,
                 undefined8 param_14,long param_15,undefined8 param_16,undefined8 param_17,
                 byte param_18,float *param_19,undefined8 param_20,undefined8 param_21,byte param_22
                 ,byte param_23,char param_24,uint param_25,undefined8 param_26)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  uint auStack_230 [6];
  long alStack_218 [6];
  uint auStack_1e8 [8];
  undefined8 auStack_1c8 [7];
  int aiStack_190 [4];
  long alStack_180 [12];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined4 auStack_110 [4];
  undefined8 auStack_100 [2];
  float afStack_f0 [2];
  undefined8 *local_e8;
  undefined8 uStack_e0;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint local_b0;
  uint local_ac;
  long local_a8;
  float *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  byte local_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (0.0 < param_1) {
    uVar3 = 2;
    if (((ABS(param_1) < 1.1754944e-38) || (NAN(param_1))) || (INFINITY <= ABS(param_1)))
    goto LAB_003e9bac;
    lVar6 = (ulong)param_13 * param_15;
    if (lVar6 != 0) {
      uVar3 = 2;
      pfVar9 = param_19;
      lVar10 = lVar6;
      do {
        fVar11 = *pfVar9;
        if (fVar11 <= 0.0) goto LAB_003e9ba8;
        if (((ABS(fVar11) < 1.1754944e-38) || (NAN(fVar11))) || (INFINITY <= ABS(fVar11)))
        goto LAB_003e9bac;
        lVar10 = lVar10 + -1;
        pfVar9 = pfVar9 + 1;
      } while (lVar10 != 0);
    }
    if (0.0 < param_2) {
      uVar3 = 2;
      if ((((char)param_23 < param_24) && (1.1754944e-38 <= ABS(param_2))) &&
         ((!NAN(param_2) && (ABS(param_2) < INFINITY)))) {
        lVar10 = -(lVar6 * 4 + 0xfU & 0xfffffffffffffff0);
        pfVar9 = (float *)((long)afStack_f0 + lVar10);
        if (lVar6 != 0) {
          pfVar7 = pfVar9;
          do {
            fVar11 = (*param_19 * param_1) / param_2;
            *pfVar7 = fVar11;
            if (256.0 <= fVar11) {
              uVar3 = 4;
              goto LAB_003e9bac;
            }
            lVar6 = lVar6 + -1;
            pfVar7 = pfVar7 + 1;
            param_19 = param_19 + 1;
          } while (lVar6 != 0);
        }
        local_a8 = param_15;
        local_98 = param_13;
        local_ac = (uint)param_18;
        local_70[0] = param_18;
        local_a0 = pfVar9;
        uVar4 = (uint)param_22;
        uVar5 = (uint)param_23;
        if (DAT_004ae190 != (code *)0x0) {
          local_b0 = (uint)param_22;
          local_94 = (uint)param_23;
          (*DAT_004ae190)(auStack_80,(uint)param_22,(uint)param_23,param_24);
          uVar4 = local_b0;
          uVar5 = local_94;
        }
        puVar8 = &DAT_004ae1a0;
        if ((param_8 * param_7 == (uint)DAT_004ae1b8._1_1_) ||
           (puVar8 = &DAT_004ae1c0, param_8 * param_7 == (uint)DAT_004ae1d8._1_1_)) {
          local_d0 = param_14;
          uStack_c8 = param_16;
          uStack_e0 = param_26;
          local_94 = param_11;
          local_b0 = param_25;
          local_c0 = param_17;
          uStack_b8 = param_20;
          local_d4 = param_12;
          local_e8 = puVar8;
          (*(code *)puVar8[2])(auStack_90,uVar4,uVar5,param_24);
          param_16 = uStack_c8;
          param_14 = local_d0;
          param_26 = uStack_e0;
          puVar8 = local_e8;
          param_20 = uStack_b8;
          param_17 = local_c0;
          param_25 = local_b0;
          param_12 = local_d4;
          param_11 = local_94;
        }
        else {
          puVar8 = (undefined8 *)0x0;
        }
        cVar1 = (char)local_ac;
        *(undefined8 *)((long)alStack_218 + lVar10 + 0x10) = param_16;
        *(undefined8 *)((long)alStack_218 + lVar10 + 0x18) = param_17;
        uVar4 = local_98;
        lVar6 = local_a8;
        *(int *)((long)aiStack_190 + lVar10) = (int)cVar1;
        *(undefined1 **)((long)alStack_180 + lVar10 + 0x18) = auStack_80;
        pfVar9 = local_a0;
        *(undefined8 *)((long)auStack_100 + lVar10) = param_26;
        *(uint *)((long)auStack_230 + lVar10 + 0x10) = uVar4;
        *(undefined8 **)((long)alStack_180 + lVar10 + 0x50) = puVar8;
        *(undefined8 *)((long)alStack_180 + lVar10 + 0x58) = 0;
        *(uint *)((long)auStack_1e8 + lVar10) = param_25;
        *(undefined8 *)((long)alStack_218 + lVar10) = param_14;
        *(long *)((long)alStack_218 + lVar10 + 8) = lVar6;
        *(undefined4 *)((long)auStack_110 + lVar10 + 8) = 0x1b;
        *(undefined4 *)((long)auStack_110 + lVar10) = 0x20;
        *(undefined8 *)((long)alStack_218 + lVar10 + 0x20) = param_20;
        *(undefined8 *)((long)alStack_218 + lVar10 + 0x28) = param_21;
        *(undefined4 *)((long)auStack_230 + lVar10 + 8) = param_12;
        *(code **)((long)auStack_1c8 + lVar10 + 0x18) = FUN_003f61b8;
        *(undefined1 **)((long)auStack_1c8 + lVar10 + 0x20) = &LAB_003f7538;
        *(uint *)((long)auStack_230 + lVar10) = param_11;
        auStack_118[lVar10] = 0;
        auStack_120[lVar10] = 0;
        *(undefined4 *)((long)aiStack_190 + lVar10 + 8) = 0;
        *(undefined4 *)((long)auStack_1e8 + lVar10 + 0x10) = 0;
        *(undefined4 *)((long)auStack_1e8 + lVar10 + 8) = 0;
        *(undefined8 *)((long)alStack_180 + lVar10 + 0x40) = 0;
        *(undefined8 **)((long)alStack_180 + lVar10 + 0x48) = &DAT_004ae070;
        *(undefined8 *)((long)alStack_180 + lVar10 + 0x30) = 0x10;
        *(undefined8 *)((long)alStack_180 + lVar10 + 0x38) = 0;
        *(undefined8 *)((long)alStack_180 + lVar10 + 0x20) = 0x10;
        *(undefined1 **)((long)alStack_180 + lVar10 + 0x28) = auStack_90;
        *(undefined1 **)((long)alStack_180 + lVar10 + 8) = &LAB_003f8f78;
        *(float **)((long)alStack_180 + lVar10 + 0x10) = pfVar9;
        *(undefined8 *)((long)alStack_180 + lVar10) = 4;
        *(undefined1 **)((long)auStack_1c8 + lVar10 + 0x28) = &LAB_003f7094;
        *(byte **)((long)auStack_1c8 + lVar10 + 0x30) = local_70;
        *(undefined1 **)((long)auStack_1c8 + lVar10 + 8) = &LAB_003f88d8;
        *(undefined1 **)((long)auStack_1c8 + lVar10 + 0x10) = &LAB_003f84ac;
        *(undefined8 *)((long)auStack_1c8 + lVar10) = 0;
        *(undefined4 *)((long)auStack_1e8 + lVar10 + 0x18) = 4;
        uVar3 = FUN_003e8d0c(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      }
      goto LAB_003e9bac;
    }
  }
LAB_003e9ba8:
  uVar3 = 2;
LAB_003e9bac:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


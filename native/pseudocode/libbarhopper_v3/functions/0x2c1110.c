// rea decompile_all
// name: FUN_002c1110
// address: 0x2c1110
// body: available
// range: 0x2c1110-0x2c1483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002c1110(long *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_358;
  long local_350;
  long lStack_348;
  long local_340;
  long local_338;
  undefined8 uStack_330;
  long local_328;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined8 local_308;
  undefined4 local_300;
  void *local_2f8;
  void *local_2f0;
  undefined8 uStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long local_2d0;
  undefined4 local_2c8;
  ulong local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  long local_2a0;
  long local_298;
  long lStack_290;
  long local_288;
  long local_280;
  long lStack_278;
  long local_270;
  long local_268;
  long local_260;
  long lStack_258;
  long local_250;
  undefined8 local_248;
  long lStack_240;
  long local_238;
  undefined8 uStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  ulong local_108;
  int local_f0 [10];
  undefined1 auStack_c8 [40];
  long local_a0;
  long lStack_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  
  plVar4 = (long *)*param_1;
  local_250 = *plVar4;
  local_238 = plVar4[3];
  lStack_240 = SUB168(*(undefined1 (*) [16])(plVar4 + 1),8);
  local_248 = SUB168(*(undefined1 (*) [16])(plVar4 + 1),0);
  uStack_230 = param_2;
  FUN_002bed4c(&local_228,param_1[1],param_2);
  lVar10 = local_1c8 * lStack_1c0 * local_1b8 * 8;
  pvVar3 = malloc(lVar10 + 0x10);
  if (pvVar3 == (void *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar9 - 8) = pvVar3;
  }
  if ((lVar10 != 0) && (uVar9 == 0)) {
    FUN_004855e0(0xffffffffffffffff);
  }
  local_108 = uVar9;
  FUN_002c1484(&local_2e0,&local_1c8,uVar9);
  if (((DAT_004ae000 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004ae000), iVar2 != 0)) {
    DAT_004adff8 = 0x80000;
    uRam00000000004adff0 = 0x80000;
    _DAT_004adfe8 = 0x4000;
    FUN_004890d0(&DAT_004ae000);
  }
  local_2d0 = local_218;
  local_2c0 = DAT_004adff8 >> 3;
  lStack_2d8 = lStack_220;
  local_2e0 = local_228;
  auVar11 = NEON_fmov(0x4020000000000000,8);
  if (DAT_004adff8 < 0x10) {
    local_2c0 = 1;
  }
  local_2c8 = 1;
  uStack_2b0 = auVar11._8_8_;
  local_2b8 = auVar11._0_8_;
  local_2a8 = 0x4038000000000000;
  local_2a0 = 0;
  local_298 = 0;
  lStack_290 = 0;
  lStack_278 = 0;
  local_280 = 0;
  local_268 = 0;
  local_270 = 0;
  lStack_258 = 0;
  local_260 = 0;
  FUN_002bfbe0(&local_2e0);
  local_300 = 0;
  local_2f0 = (void *)0x0;
  uStack_2e8 = 0;
  local_2f8 = (void *)0x0;
  local_308 = param_2;
  if (0 < local_288) {
    lVar10 = 0;
    do {
      local_300 = 0;
      lVar8 = 0;
      if (local_268 != 0) {
        lVar8 = lVar10 / local_268;
      }
      lVar6 = local_2e0 - local_2a0 * lVar8;
      lVar1 = 0;
      if (local_260 != 0) {
        lVar1 = (lVar10 - local_268 * lVar8) / local_260;
      }
      local_350 = local_2a0;
      if (lVar6 <= local_2a0) {
        local_350 = lVar6;
      }
      lVar7 = lStack_2d8 - local_298 * lVar1;
      lVar6 = 0;
      if (lStack_258 != 0) {
        lVar6 = (lVar10 - (local_268 * lVar8 + local_260 * lVar1)) / lStack_258;
      }
      lStack_348 = local_298;
      if (lVar7 <= local_298) {
        lStack_348 = lVar7;
      }
      local_358 = local_280 * local_2a0 * lVar8 + lStack_278 * local_298 * lVar1 +
                  local_270 * lStack_290 * lVar6;
      lVar8 = local_2d0 - lStack_290 * lVar6;
      local_340 = lStack_290;
      if (lVar8 <= lStack_290) {
        local_340 = lVar8;
      }
      uStack_330 = 0;
      local_338 = 0;
      uStack_320 = 0;
      local_328 = 0;
      uStack_310 = 0;
      local_31c = 0;
      uStack_318 = 0;
      if (local_250 != 0) {
        local_338 = local_250 + local_358 * 8;
        uStack_330 = 8;
        local_328 = lStack_240 * local_238;
        uStack_310 = 1;
        if (lStack_348 != 1 && local_340 != local_238 ||
            local_350 != 1 && local_340 * lStack_348 != local_328) {
          uStack_310 = 2;
        }
        uStack_320 = (undefined4)local_238;
        local_31c = (undefined4)((ulong)local_238 >> 0x20);
        uStack_318 = 1;
      }
      uStack_314 = 0;
      FUN_002c1d80(local_f0,&local_228,&local_358,&local_308,1);
      if (local_f0[0] != 3) {
        local_88 = lStack_240 * local_238;
        lStack_98 = lStack_348;
        local_a0 = local_350;
        local_80 = local_238;
        local_78 = 1;
        local_90 = local_340;
        local_70 = local_250;
        local_68 = local_358;
        FUN_002c2284(&local_a0,auStack_c8);
      }
      lVar10 = lVar10 + 1;
      local_300 = 0;
    } while (local_288 != lVar10);
    pvVar3 = local_2f8;
    if (local_2f0 != local_2f8) {
      lVar10 = 0;
      uVar9 = 0;
      pvVar5 = local_2f0;
      do {
        if (*(long *)((long)pvVar3 + lVar10) != 0) {
          free(*(void **)(*(long *)((long)pvVar3 + lVar10) + -8));
          pvVar3 = local_2f8;
          pvVar5 = local_2f0;
        }
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 0x10;
      } while (uVar9 < (ulong)((long)pvVar5 - (long)pvVar3 >> 4));
    }
    if (pvVar3 != (void *)0x0) {
      local_2f0 = pvVar3;
      free(pvVar3);
    }
  }
  if (local_108 != 0) {
    free(*(void **)(local_108 - 8));
  }
  return;
}


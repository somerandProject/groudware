// rea decompile_all
// name: FUN_00478bf4
// address: 0x478bf4
// body: available
// range: 0x478bf4-0x479d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x479d4c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_00478bf4(long *param_1,long *param_2,uint param_3,undefined8 param_4,uint param_5,uint *param_6,
            undefined1 *param_7,long param_8,long *param_9,long *param_10,undefined1 *param_11)

{
  ulong uVar1;
  ulong *puVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *__ptr;
  void *pvVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  size_t sVar19;
  uint *puVar20;
  byte *pbVar21;
  uint *puVar22;
  uint *puVar23;
  char *pcVar24;
  uint *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint *puVar28;
  byte *pbVar29;
  undefined8 uVar30;
  ulong uVar31;
  long *plVar32;
  ulong *local_2c8;
  code *local_2a8;
  uint *local_2a0;
  int local_28c;
  undefined8 local_288;
  ulong local_280;
  void *local_278;
  ulong local_270;
  ulong local_268;
  char *local_260;
  ulong local_258;
  ulong local_250;
  char *local_248;
  ulong local_240;
  ulong local_238;
  byte *local_230;
  ulong local_228;
  ulong local_220;
  byte *local_218;
  byte local_210 [4];
  byte local_20c [4];
  byte local_208 [8];
  uint local_200 [100];
  long local_70 [2];
  
  lVar5 = tpidr_el0;
  local_70[0] = *(long *)(lVar5 + 0x28);
  local_228 = 0;
  local_220 = 0;
  local_218 = (byte *)0x0;
  local_240 = 0;
  local_238 = 0;
  local_230 = (byte *)0x0;
  local_258 = 0;
  local_250 = 0;
  local_248 = (char *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_260 = (char *)0x0;
  local_288 = 0;
  local_280 = 0;
  local_278 = (void *)0x0;
                    /* try { // try from 00478c68 to 00478c9f has its CatchHandler @ 00479d58 */
  FUN_0047a170(param_3 & 1,param_4,local_208,local_20c,local_210,&local_228,&local_240,&local_258,
               &local_270,&local_28c);
  pbVar21 = (byte *)((ulong)&local_240 | 1);
  pcVar24 = (char *)((ulong)&local_270 | 1);
  local_2c8 = (ulong *)0x0;
  __ptr = local_200;
  local_2a8 = FUN_00478bec;
  uVar31 = 0;
  local_2a0 = (uint *)local_70;
  puVar28 = local_200;
  *param_10 = *param_9;
LAB_00478d10:
  plVar32 = (long *)*param_1;
  if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x00478d24:
    if (param_2 == (long *)0x0) goto LAB_00478d84;
LAB_00478d28:
                    /* try { // try from 00478d3c to 00478d63 has its CatchHandler @ 00479d84 */
    if ((param_2[3] == param_2[4]) &&
       (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_00478d84;
    if (plVar32 != (long *)0x0) goto LAB_00479a0c;
  }
  else {
    iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
    if (iVar11 == -1) {
      plVar32 = (long *)0x0;
      *param_1 = 0;
      goto joined_r0x00478d24;
    }
    plVar32 = (long *)*param_1;
    if (param_2 != (long *)0x0) goto LAB_00478d28;
LAB_00478d84:
    param_2 = (long *)0x0;
    if (plVar32 == (long *)0x0) goto LAB_00479a0c;
  }
  switch(local_208[uVar31]) {
  case 0:
    if (uVar31 != 3) goto LAB_0047924c;
    goto LAB_00479a0c;
  case 1:
    if (uVar31 != 3) {
      plVar32 = (long *)*param_1;
      if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
                    /* try { // try from 004791e4 to 004791e7 has its CatchHandler @ 00479d84 */
        uVar13 = (**(code **)(*plVar32 + 0x48))();
      }
      else {
        uVar13 = (uint)*(byte *)plVar32[3];
      }
      if (((uVar13 >> 7 & 1) == 0) &&
         ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)(uVar13 & 0xff) * 8) & 1) != 0)) {
        plVar32 = (long *)*param_1;
        pbVar15 = (byte *)plVar32[3];
        if (pbVar15 == (byte *)plVar32[4]) {
                    /* try { // try from 00479224 to 00479233 has its CatchHandler @ 00479d78 */
          uVar13 = (**(code **)(*plVar32 + 0x50))();
        }
        else {
          plVar32[3] = (long)(pbVar15 + 1);
          uVar13 = (uint)*pbVar15;
        }
        FUN_00486608(&local_288,uVar13);
LAB_0047924c:
        do {
          plVar32 = (long *)*param_1;
          if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x00479260:
            if (param_2 == (long *)0x0) goto LAB_004792c0;
LAB_00479264:
                    /* try { // try from 00479278 to 004792eb has its CatchHandler @ 00479d9c */
            if ((param_2[3] == param_2[4]) &&
               (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_004792c0;
            if (plVar32 != (long *)0x0) goto switchD_00478db0_default;
          }
          else {
            iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
            if (iVar11 == -1) {
              plVar32 = (long *)0x0;
              *param_1 = 0;
              goto joined_r0x00479260;
            }
            plVar32 = (long *)*param_1;
            if (param_2 != (long *)0x0) goto LAB_00479264;
LAB_004792c0:
            param_2 = (long *)0x0;
            if (plVar32 == (long *)0x0) goto switchD_00478db0_default;
          }
          plVar32 = (long *)*param_1;
          if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
            uVar13 = (**(code **)(*plVar32 + 0x48))();
          }
          else {
            uVar13 = (uint)*(byte *)plVar32[3];
          }
          if (((uVar13 >> 7 & 1) != 0) ||
             ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)(uVar13 & 0xff) * 8) & 1) == 0))
          goto switchD_00478db0_default;
          plVar32 = (long *)*param_1;
          pbVar15 = (byte *)plVar32[3];
          if (pbVar15 == (byte *)plVar32[4]) {
                    /* try { // try from 00479318 to 0047931f has its CatchHandler @ 00479da0 */
            uVar13 = (**(code **)(*plVar32 + 0x50))();
          }
          else {
            plVar32[3] = (long)(pbVar15 + 1);
            uVar13 = (uint)*pbVar15;
          }
                    /* try { // try from 00479244 to 0047924b has its CatchHandler @ 00479da0 */
          FUN_00486608(&local_288,uVar13);
        } while( true );
      }
      goto LAB_00479c80;
    }
    goto LAB_00479a0c;
  case 2:
    pbVar15 = pbVar21;
    if ((uVar31 < 2) || (local_2c8 != (ulong *)0x0)) {
      bVar7 = (local_240 & 1) == 0;
      if (!bVar7) {
        pbVar15 = local_230;
      }
      pbVar29 = pbVar15;
      if (uVar31 != 0) goto LAB_00479154;
    }
    else {
      if (((uint)(uVar31 == 2 && local_208[3] != '\0') | param_5 >> 9 & 1) != 1) {
        local_2c8 = (ulong *)0x0;
        break;
      }
      bVar7 = (local_240 & 1) == 0;
      if (!bVar7) {
        pbVar15 = local_230;
      }
LAB_00479154:
      pbVar29 = pbVar15;
      if (local_208[(int)uVar31 - 1] < 2) {
        uVar17 = (local_240 & 0xff) >> 1;
        if (!bVar7) {
          uVar17 = local_238;
        }
        if (uVar17 != 0) {
          pbVar26 = pbVar15 + uVar17;
          do {
            if (((char)*pbVar29 < '\0') ||
               ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)*pbVar29 * 8) & 1) == 0))
            goto LAB_004791b0;
            uVar17 = uVar17 - 1;
            pbVar29 = pbVar29 + 1;
          } while (uVar17 != 0);
          pbVar29 = pbVar26;
        }
LAB_004791b0:
        uVar17 = (long)pbVar29 - (long)pbVar15;
        if ((local_288 & 1) == 0) {
          uVar18 = local_288 >> 1 & 0x7f;
          if (uVar17 <= uVar18) {
            pbVar26 = local_210 + (uVar18 - 0x77);
            pvVar14 = (void *)((ulong)&local_288 | 1);
            goto LAB_0047950c;
          }
        }
        else if (uVar17 <= local_280) {
          pbVar26 = (byte *)((long)local_278 + local_280);
          uVar18 = local_280;
          pvVar14 = local_278;
LAB_0047950c:
          if ((long)pbVar26 - uVar17 != (long)pvVar14 + uVar18) {
            pbVar27 = (byte *)0x0;
            do {
              if (pbVar27[(long)pbVar26 - uVar17] != pbVar15[(long)pbVar27]) goto LAB_00479350;
              pbVar27 = pbVar27 + 1;
            } while ((byte *)((long)pvVar14 +
                             (long)(pbVar29 + ((uVar18 - (long)pbVar26) - (long)pbVar15))) !=
                     pbVar27);
          }
          goto LAB_00479354;
        }
      }
LAB_00479350:
      pbVar29 = pbVar15;
    }
LAB_00479354:
    uVar17 = (local_240 & 0xff) >> 1;
    if (!bVar7) {
      uVar17 = local_238;
    }
    for (pbVar15 = pbVar15 + uVar17; pbVar29 != pbVar15; pbVar15 = pbVar15 + uVar17) {
      plVar32 = (long *)*param_1;
      if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x004793b4:
        if (param_2 == (long *)0x0) goto LAB_00479414;
LAB_004793b8:
                    /* try { // try from 004793cc to 0047943f has its CatchHandler @ 00479d88 */
        if ((param_2[3] == param_2[4]) &&
           (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_00479414;
        if (plVar32 != (long *)0x0) break;
      }
      else {
        iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
        if (iVar11 == -1) {
          plVar32 = (long *)0x0;
          *param_1 = 0;
          goto joined_r0x004793b4;
        }
        plVar32 = (long *)*param_1;
        if (param_2 != (long *)0x0) goto LAB_004793b8;
LAB_00479414:
        param_2 = (long *)0x0;
        if (plVar32 == (long *)0x0) break;
      }
      plVar32 = (long *)*param_1;
      if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
        bVar10 = (**(code **)(*plVar32 + 0x48))();
      }
      else {
        bVar10 = *(byte *)plVar32[3];
      }
      if (*pbVar29 != bVar10) break;
      plVar32 = (long *)*param_1;
      if (plVar32[3] == plVar32[4]) {
                    /* try { // try from 00479464 to 00479467 has its CatchHandler @ 00479d7c */
        (**(code **)(*plVar32 + 0x50))();
      }
      else {
        plVar32[3] = plVar32[3] + 1;
      }
      pbVar29 = pbVar29 + 1;
      uVar17 = local_240 >> 1 & 0x7f;
      pbVar15 = pbVar21;
      if ((local_240 & 1) != 0) {
        uVar17 = local_238;
        pbVar15 = local_230;
      }
    }
    if ((param_5 >> 9 & 1) == 0) break;
    uVar17 = local_240 >> 1 & 0x7f;
    pbVar15 = pbVar21;
    if ((local_240 & 1) != 0) {
      uVar17 = local_238;
      pbVar15 = local_230;
    }
    if (pbVar29 != pbVar15 + uVar17) goto LAB_00479c80;
    break;
  case 3:
    uVar18 = local_258 & 0xff;
    bVar10 = (byte)local_258 & 1;
    uVar17 = (ulong)((byte)local_258 >> 1);
    if ((local_258 & 1) != 0) {
      uVar17 = local_250;
    }
    uVar1 = (ulong)((byte)local_270 >> 1);
    if ((local_270 & 1) != 0) {
      uVar1 = local_268;
    }
    if (uVar17 + uVar1 != 0) {
      if (uVar17 == 0) {
        plVar32 = (long *)*param_1;
        if ((char *)plVar32[3] == (char *)plVar32[4]) {
          cVar9 = (**(code **)(*plVar32 + 0x48))();
        }
        else {
          cVar9 = *(char *)plVar32[3];
        }
        pcVar3 = pcVar24;
        if (((byte)local_270 & 1) != 0) {
          pcVar3 = local_260;
        }
        if (*pcVar3 == cVar9) {
          plVar32 = (long *)*param_1;
          if (plVar32[3] == plVar32[4]) {
            (**(code **)(*plVar32 + 0x50))();
            bVar10 = (byte)local_270;
          }
          else {
            plVar32[3] = plVar32[3] + 1;
            bVar10 = (byte)local_270;
          }
          *param_7 = 1;
          uVar17 = (ulong)(bVar10 >> 1);
          if ((bVar10 & 1) != 0) {
            uVar17 = local_268;
          }
LAB_004799bc:
          puVar2 = &local_270;
          if (uVar17 < 2) {
            puVar2 = local_2c8;
          }
          local_2c8 = puVar2;
        }
      }
      else {
        plVar32 = (long *)*param_1;
        pcVar3 = (char *)plVar32[3];
        if (uVar1 == 0) {
          if (pcVar3 == (char *)plVar32[4]) {
                    /* try { // try from 004798a4 to 004799db has its CatchHandler @ 00479d84 */
            cVar9 = (**(code **)(*plVar32 + 0x48))();
            uVar18 = local_258 & 0xff;
            bVar10 = (byte)local_258 & 1;
          }
          else {
            cVar9 = *pcVar3;
          }
          pcVar3 = (char *)((ulong)&local_258 | 1);
          if (bVar10 != 0) {
            pcVar3 = local_248;
          }
          if (*pcVar3 != cVar9) {
            *param_7 = 1;
            break;
          }
          plVar32 = (long *)*param_1;
          if (plVar32[3] == plVar32[4]) {
            (**(code **)(*plVar32 + 0x50))();
            goto LAB_004799dc;
          }
          plVar32[3] = plVar32[3] + 1;
        }
        else {
          if (pcVar3 == (char *)plVar32[4]) {
                    /* try { // try from 004794b0 to 0047955b has its CatchHandler @ 00479d84 */
            cVar9 = (**(code **)(*plVar32 + 0x48))();
            uVar18 = local_258 & 0xff;
            bVar10 = (byte)local_258 & 1;
          }
          else {
            cVar9 = *pcVar3;
          }
          plVar32 = (long *)*param_1;
          pcVar3 = (char *)((ulong)&local_258 | 1);
          if (bVar10 != 0) {
            pcVar3 = local_248;
          }
          pcVar4 = (char *)plVar32[3];
          if (*pcVar3 != cVar9) {
            if (pcVar4 == (char *)plVar32[4]) {
              cVar9 = (**(code **)(*plVar32 + 0x48))(plVar32);
            }
            else {
              cVar9 = *pcVar4;
            }
            pcVar3 = pcVar24;
            if ((local_270 & 1) != 0) {
              pcVar3 = local_260;
            }
            if (*pcVar3 == cVar9) {
              plVar32 = (long *)*param_1;
              if (plVar32[3] == plVar32[4]) {
                (**(code **)(*plVar32 + 0x50))();
              }
              else {
                plVar32[3] = plVar32[3] + 1;
              }
              *param_7 = 1;
              uVar17 = (ulong)((byte)local_270 >> 1);
              if (((byte)local_270 & 1) != 0) {
                uVar17 = local_268;
              }
              goto LAB_004799bc;
            }
            goto LAB_00479c80;
          }
          if (pcVar4 == (char *)plVar32[4]) {
            (**(code **)(*plVar32 + 0x50))(plVar32);
LAB_004799dc:
            uVar18 = local_258 & 0xff;
            bVar10 = (byte)local_258 & 1;
          }
          else {
            plVar32[3] = (long)(pcVar4 + 1);
          }
        }
        uVar17 = uVar18 >> 1;
        if (bVar10 != 0) {
          uVar17 = local_250;
        }
        puVar2 = &local_258;
        if (uVar17 < 2) {
          puVar2 = local_2c8;
        }
        local_2c8 = puVar2;
      }
    }
    break;
  case 4:
    uVar13 = 0;
    puVar25 = puVar28;
LAB_00478dd8:
    plVar32 = (long *)*param_1;
    if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x00478dec:
      if (param_2 == (long *)0x0) goto LAB_00478e4c;
LAB_00478df0:
                    /* try { // try from 00478e04 to 00478e2b has its CatchHandler @ 00479d98 */
      if ((param_2[3] == param_2[4]) &&
         (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_00478e4c;
      if (plVar32 != (long *)0x0) goto LAB_004790d8;
    }
    else {
      iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
      if (iVar11 == -1) {
        plVar32 = (long *)0x0;
        *param_1 = 0;
        goto joined_r0x00478dec;
      }
      plVar32 = (long *)*param_1;
      if (param_2 != (long *)0x0) goto LAB_00478df0;
LAB_00478e4c:
      param_2 = (long *)0x0;
      if (plVar32 == (long *)0x0) goto LAB_004790d8;
    }
    plVar32 = (long *)*param_1;
    if ((byte *)plVar32[3] != (byte *)plVar32[4]) {
      bVar10 = *(byte *)plVar32[3];
      uVar12 = (uint)bVar10;
      uVar6 = (uint)bVar10;
      if (-1 < (char)bVar10) goto LAB_00478e84;
LAB_00478e94:
      uVar17 = local_228 >> 1 & 0x7f;
      if ((local_228 & 1) != 0) {
        uVar17 = local_220;
      }
      if ((((uint)local_210[0] == (uVar12 & 0xff)) && (uVar13 != 0)) && (uVar17 != 0)) {
        if (puVar25 != local_2a0) {
LAB_00478f94:
          *puVar25 = uVar13;
          uVar13 = 0;
          puVar25 = puVar25 + 1;
          goto LAB_00478fe8;
        }
        uVar18 = (long)local_2a0 - (long)__ptr;
        uVar17 = 4;
        if (uVar18 != 0) {
          uVar17 = uVar18 * 2;
        }
        if (0x7ffffffffffffffe < uVar18) {
          uVar17 = 0xffffffffffffffff;
        }
        if (local_2a8 == FUN_00478bec) {
          __ptr = malloc(uVar17);
        }
        else {
          __ptr = realloc(__ptr,uVar17);
        }
        if (__ptr != (uint *)0x0) {
          local_2a0 = (uint *)((long)__ptr + (uVar17 & 0xfffffffffffffffc));
          puVar25 = (uint *)((long)__ptr + uVar18);
          local_2a8 = free;
          goto LAB_00478f94;
        }
                    /* try { // try from 00479d30 to 00479d3b has its CatchHandler @ 00479d90 */
        FUN_004855a8();
LAB_00479d38:
        FUN_004855a8();
LAB_00479d3c:
                    /* try { // try from 00479d3c to 00479d4b has its CatchHandler @ 00479d74 */
        FUN_004855a8();
        goto LAB_00479d44;
      }
      goto LAB_004790d8;
    }
                    /* try { // try from 00478e78 to 00478e7b has its CatchHandler @ 00479d94 */
    uVar12 = (**(code **)(*plVar32 + 0x48))();
    uVar6 = uVar12;
    if ((uVar12 >> 7 & 1) != 0) goto LAB_00478e94;
LAB_00478e84:
    uVar12 = uVar6;
    if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + (ulong)(uVar12 & 0xff) * 8) >> 6 & 1) ==
        0) goto LAB_00478e94;
    puVar16 = (undefined1 *)*param_10;
    if (puVar16 == param_11) {
      uVar17 = (long)param_11 - *param_9;
      sVar19 = uVar17 * 2;
      if (uVar17 == 0) {
        sVar19 = 1;
      }
      if (0x7ffffffffffffffe < uVar17) {
        sVar19 = 0xffffffffffffffff;
      }
      if ((code *)param_9[1] == FUN_00478bec) {
        pvVar14 = malloc(sVar19);
      }
      else {
        pvVar14 = realloc((void *)*param_9,sVar19);
      }
      if (pvVar14 != (void *)0x0) {
        *param_9 = (long)pvVar14;
        param_9[1] = (long)free;
        puVar16 = (undefined1 *)((long)pvVar14 + uVar17);
        *param_10 = (long)puVar16;
        param_11 = (undefined1 *)(*param_9 + sVar19);
        goto LAB_00478fd8;
      }
      goto LAB_00479d38;
    }
LAB_00478fd8:
    uVar13 = uVar13 + 1;
    *param_10 = (long)(puVar16 + 1);
    *puVar16 = (char)uVar12;
LAB_00478fe8:
    plVar32 = (long *)*param_1;
    if (plVar32[3] == plVar32[4]) {
                    /* try { // try from 00479000 to 00479003 has its CatchHandler @ 00479d98 */
      (**(code **)(*plVar32 + 0x50))();
    }
    else {
      plVar32[3] = plVar32[3] + 1;
    }
    goto LAB_00478dd8;
  }
switchD_00478db0_default:
  uVar31 = uVar31 + 1;
  if (uVar31 == 4) goto LAB_00479a0c;
  goto LAB_00478d10;
LAB_004790d8:
  puVar28 = puVar25;
  if ((__ptr != puVar25) && (uVar13 != 0)) {
    if (puVar25 == local_2a0) {
      uVar18 = (long)local_2a0 - (long)__ptr;
      uVar17 = 4;
      if (uVar18 != 0) {
        uVar17 = uVar18 * 2;
      }
      if (0x7ffffffffffffffe < uVar18) {
        uVar17 = 0xffffffffffffffff;
      }
      if (local_2a8 == FUN_00478bec) {
        __ptr = malloc(uVar17);
      }
      else {
        __ptr = realloc(__ptr,uVar17);
      }
      if (__ptr == (uint *)0x0) {
LAB_00479d44:
        FUN_004855a8();
        goto LAB_00479d4c;
      }
      local_2a0 = (uint *)((long)__ptr + (uVar17 & 0xfffffffffffffffc));
      puVar25 = (uint *)((long)__ptr + uVar18);
      local_2a8 = free;
    }
    puVar28 = puVar25 + 1;
    *puVar25 = uVar13;
  }
  if (0 < local_28c) {
    plVar32 = (long *)*param_1;
    if ((plVar32 != (long *)0x0) && (plVar32[3] == plVar32[4])) {
      iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
      if (iVar11 == -1) {
        plVar32 = (long *)0x0;
        *param_1 = 0;
      }
      else {
        plVar32 = (long *)*param_1;
      }
    }
                    /* try { // try from 00479608 to 004796af has its CatchHandler @ 00479d54 */
    if ((param_2 == (long *)0x0) ||
       ((param_2[3] == param_2[4] &&
        (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)))) {
      if (plVar32 == (long *)0x0) goto LAB_00479c80;
      param_2 = (long *)0x0;
    }
    else if (plVar32 != (long *)0x0) goto LAB_00479c80;
    plVar32 = (long *)*param_1;
    if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
      bVar10 = (**(code **)(*plVar32 + 0x48))();
    }
    else {
      bVar10 = *(byte *)plVar32[3];
    }
    if (local_20c[0] == bVar10) {
      plVar32 = (long *)*param_1;
      if (plVar32[3] == plVar32[4]) {
        (**(code **)(*plVar32 + 0x50))();
      }
      else {
        plVar32[3] = plVar32[3] + 1;
      }
joined_r0x004796b8:
      if (0 < local_28c) {
        do {
          plVar32 = (long *)*param_1;
          if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x004796fc:
            if (param_2 == (long *)0x0) goto LAB_0047975c;
LAB_00479700:
                    /* try { // try from 00479714 to 0047988b has its CatchHandler @ 00479d8c */
            if ((param_2[3] == param_2[4]) &&
               (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_0047975c;
            if (plVar32 != (long *)0x0) goto LAB_00479c80;
          }
          else {
            iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
            if (iVar11 == -1) {
              plVar32 = (long *)0x0;
              *param_1 = 0;
              goto joined_r0x004796fc;
            }
            plVar32 = (long *)*param_1;
            if (param_2 != (long *)0x0) goto LAB_00479700;
LAB_0047975c:
            if (plVar32 == (long *)0x0) goto LAB_00479c80;
            param_2 = (long *)0x0;
          }
          plVar32 = (long *)*param_1;
          if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
            uVar13 = (**(code **)(*plVar32 + 0x48))();
          }
          else {
            uVar13 = (uint)*(byte *)plVar32[3];
          }
          if (((uVar13 >> 7 & 1) != 0) ||
             (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + (ulong)(uVar13 & 0xff) * 8) >> 6 &
              1) == 0)) goto LAB_00479c80;
          puVar16 = (undefined1 *)*param_10;
          if (puVar16 == param_11) {
            uVar17 = (long)param_11 - *param_9;
            sVar19 = uVar17 * 2;
            if (uVar17 == 0) {
              sVar19 = 1;
            }
            if (0x7ffffffffffffffe < uVar17) {
              sVar19 = 0xffffffffffffffff;
            }
            if ((code *)param_9[1] == FUN_00478bec) {
              pvVar14 = malloc(sVar19);
            }
            else {
              pvVar14 = realloc((void *)*param_9,sVar19);
            }
            if (pvVar14 == (void *)0x0) goto LAB_00479d3c;
            *param_9 = (long)pvVar14;
            param_9[1] = (long)free;
            puVar16 = (undefined1 *)((long)pvVar14 + uVar17);
            *param_10 = (long)puVar16;
            param_11 = (undefined1 *)(*param_9 + sVar19);
          }
          plVar32 = (long *)*param_1;
          if ((undefined1 *)plVar32[3] == (undefined1 *)plVar32[4]) {
            uVar8 = (**(code **)(*plVar32 + 0x48))();
            puVar16 = (undefined1 *)*param_10;
          }
          else {
            uVar8 = *(undefined1 *)plVar32[3];
          }
          *param_10 = (long)(puVar16 + 1);
          *puVar16 = uVar8;
          local_28c = local_28c + -1;
          plVar32 = (long *)*param_1;
          if (plVar32[3] != plVar32[4]) goto LAB_004796d8;
          (**(code **)(*plVar32 + 0x50))();
          if (local_28c < 1) break;
        } while( true );
      }
      goto LAB_004796bc;
    }
    goto LAB_00479c80;
  }
LAB_004796bc:
  if (*param_10 == *param_9) goto LAB_00479c80;
  goto switchD_00478db0_default;
LAB_004796d8:
  plVar32[3] = plVar32[3] + 1;
  goto joined_r0x004796b8;
LAB_00479a0c:
  if (local_2c8 != (ulong *)0x0) {
    uVar31 = 1;
LAB_00479a28:
    if (((byte)*local_2c8 & 1) == 0) {
      uVar17 = (ulong)(byte)((byte)*local_2c8 >> 1);
    }
    else {
      uVar17 = local_2c8[1];
    }
    if (uVar17 <= uVar31) goto LAB_00479b30;
    plVar32 = (long *)*param_1;
    if ((plVar32 == (long *)0x0) || (plVar32[3] != plVar32[4])) {
joined_r0x00479a64:
      if (param_2 == (long *)0x0) goto LAB_00479ac4;
LAB_00479a68:
                    /* try { // try from 00479a7c to 00479b2b has its CatchHandler @ 00479d80 */
      if ((param_2[3] == param_2[4]) &&
         (iVar11 = (**(code **)(*param_2 + 0x48))(param_2), iVar11 == -1)) goto LAB_00479ac4;
      if (plVar32 != (long *)0x0) goto LAB_00479c80;
    }
    else {
      iVar11 = (**(code **)(*plVar32 + 0x48))(plVar32);
      if (iVar11 == -1) {
        plVar32 = (long *)0x0;
        *param_1 = 0;
        goto joined_r0x00479a64;
      }
      plVar32 = (long *)*param_1;
      if (param_2 != (long *)0x0) goto LAB_00479a68;
LAB_00479ac4:
      if (plVar32 == (long *)0x0) goto LAB_00479c80;
      param_2 = (long *)0x0;
    }
    plVar32 = (long *)*param_1;
    if ((byte *)plVar32[3] == (byte *)plVar32[4]) {
      bVar10 = (**(code **)(*plVar32 + 0x48))();
    }
    else {
      bVar10 = *(byte *)plVar32[3];
    }
    pbVar21 = (byte *)((long)local_2c8 + 1);
    if ((*local_2c8 & 1) != 0) {
      pbVar21 = (byte *)local_2c8[2];
    }
    if (pbVar21[uVar31] != bVar10) goto LAB_00479c80;
    plVar32 = (long *)*param_1;
    uVar31 = (ulong)((int)uVar31 + 1);
    if (plVar32[3] == plVar32[4]) {
      (**(code **)(*plVar32 + 0x50))();
    }
    else {
      plVar32[3] = plVar32[3] + 1;
    }
    goto LAB_00479a28;
  }
LAB_00479b30:
  if (__ptr == puVar28) {
    uVar30 = 1;
    __ptr = puVar28;
  }
  else {
    uVar31 = (ulong)((byte)local_228 >> 1);
    if ((local_228 & 1) != 0) {
      uVar31 = local_220;
    }
    if ((uVar31 != 0) && (4 < (long)puVar28 - (long)__ptr)) {
      puVar28 = puVar28 + -1;
      if (__ptr < puVar28) {
        puVar22 = puVar28;
        puVar25 = __ptr;
        do {
          puVar20 = puVar25 + 1;
          uVar13 = *puVar25;
          *puVar25 = *puVar22;
          puVar23 = puVar22 + -1;
          *puVar22 = uVar13;
          puVar22 = puVar23;
          puVar25 = puVar20;
        } while (puVar20 < puVar23);
        pbVar15 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          pbVar15 = local_218;
        }
        pbVar21 = pbVar15;
        if (__ptr < puVar28) {
          uVar31 = (ulong)((byte)local_228 >> 1);
          if ((local_228 & 1) != 0) {
            uVar31 = local_220;
          }
          puVar25 = __ptr;
          do {
            bVar10 = *pbVar21;
            if (((bVar10 != 0) && (bVar10 != 0xff)) && (*puVar25 != (uint)bVar10))
            goto LAB_00479c80;
            puVar25 = puVar25 + 1;
            if (1 < (long)(pbVar15 + (uVar31 - (long)pbVar21))) {
              pbVar21 = pbVar21 + 1;
            }
          } while (puVar25 < puVar28);
        }
      }
      else {
        pbVar21 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          pbVar21 = local_218;
        }
      }
      bVar10 = *pbVar21;
      if (((bVar10 != 0) && (bVar10 != 0xff)) && ((uint)bVar10 <= *puVar28 - 1)) {
LAB_00479c80:
        uVar30 = 0;
        *param_6 = *param_6 | 4;
        goto joined_r0x00479c0c;
      }
    }
    uVar30 = 1;
  }
joined_r0x00479c0c:
  if ((local_288 & 1) != 0) {
    free(local_278);
  }
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  if ((local_258 & 1) != 0) {
    free(local_248);
  }
  if ((local_240 & 1) != 0) {
    free(local_230);
  }
  if ((local_228 & 1) != 0) {
    free(local_218);
  }
  if (__ptr != (uint *)0x0) {
                    /* try { // try from 00479ce8 to 00479cf3 has its CatchHandler @ 00479d50 */
    (*local_2a8)(__ptr);
  }
  if (*(long *)(lVar5 + 0x28) == local_70[0]) {
    return uVar30;
  }
LAB_00479d4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


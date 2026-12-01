// rea decompile_all
// name: FUN_00f25ccc
// address: 0xf25ccc
// body: available
// range: 0xf25ccc-0xf26adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f25ccc(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  ulong *puVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  double dVar16;
  byte local_238 [8];
  ulong local_230;
  void *local_228;
  byte local_220 [8];
  ulong local_218;
  void *local_210;
  byte local_208 [8];
  ulong local_200;
  void *local_1f8;
  byte local_1f0 [8];
  ulong local_1e8;
  void *local_1e0;
  byte local_1d8 [8];
  ulong local_1d0;
  void *local_1c8;
  byte local_1c0 [8];
  ulong local_1b8;
  void *local_1b0;
  byte local_1a8 [8];
  ulong local_1a0;
  void *local_198;
  byte local_190 [8];
  ulong local_188;
  void *local_180;
  byte local_178 [8];
  ulong local_170;
  void *local_168;
  byte local_160 [8];
  ulong local_158;
  void *local_150;
  byte local_148 [8];
  ulong local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  undefined1 auStack_b8 [8];
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  
  FUN_00f7c49c(auStack_b8,param_1 + 0x10);
  lVar8 = *(long *)(param_1 + 0xb8);
  if ((lVar8 != -1) && (*(char *)(param_1 + 0x1fd) == '\0')) {
    lVar14 = *(long *)(param_1 + 0x238);
    dVar16 = (double)lVar8;
    if ((long)(dVar16 * 1.05) < lVar14) {
      lVar8 = *(long *)(param_1 + 0x90);
      if (lVar8 != 0) {
                    /* try { // try from 00f25d7c to 00f25d8f has its CatchHandler @ 00f27030 */
        FUN_00f1c8c0(&local_d0,"  RAM: now balance allocations: usedMB=");
        uVar13 = local_d0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_d0 | 1);
        if ((local_d0 & 1) != 0) {
          uVar13 = uStack_c8;
          pvVar7 = local_c0;
        }
                    /* try { // try from 00f25dac to 00f25db3 has its CatchHandler @ 00f27020 */
        uVar5 = FUN_00f220ec(lVar8,pvVar7,uVar13);
        FUN_00f2b1dc((double)*(long *)(param_1 + 0x240) * 0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f25dd8 to 00f25de3 has its CatchHandler @ 00f2701c */
        FUN_00f1c8c0(&local_110,&local_b0);
                    /* try { // try from 00f25de4 to 00f25df7 has its CatchHandler @ 00f2700c */
        FUN_00f1c8c0(&local_130," vs trigger=");
        uVar13 = local_130 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_130 | 1);
        if ((local_130 & 1) != 0) {
          uVar13 = uStack_128;
          pvVar7 = local_120;
        }
                    /* try { // try from 00f25e14 to 00f25e1b has its CatchHandler @ 00f26ffc */
        puVar6 = (ulong *)FUN_00f1cf34(&local_110,pvVar7,uVar13);
        local_e0 = (void *)puVar6[2];
        uStack_e8 = puVar6[1];
        local_f0 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        uVar13 = local_f0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_f0 | 1);
        if ((local_f0 & 1) != 0) {
          uVar13 = uStack_e8;
          pvVar7 = local_e0;
        }
                    /* try { // try from 00f25e54 to 00f25e5b has its CatchHandler @ 00f26fec */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc(dVar16 * 0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f25e78 to 00f25e87 has its CatchHandler @ 00f26fe8 */
        FUN_00f1c8c0(local_148,&local_b0);
        uVar13 = (ulong)(local_148[0] >> 1);
        pvVar7 = (void *)((ulong)local_148 | 1);
        if ((local_148[0] & 1) != 0) {
          uVar13 = local_140;
          pvVar7 = local_138;
        }
                    /* try { // try from 00f25ea4 to 00f25eab has its CatchHandler @ 00f26fd8 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f25eb0 to 00f25ec3 has its CatchHandler @ 00f26fd4 */
        FUN_00f1c8c0(local_160," allocMB=");
        uVar13 = (ulong)(local_160[0] >> 1);
        pvVar7 = (void *)((ulong)local_160 | 1);
        if ((local_160[0] & 1) != 0) {
          uVar13 = local_158;
          pvVar7 = local_150;
        }
                    /* try { // try from 00f25ee0 to 00f25ee7 has its CatchHandler @ 00f26fc4 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc((double)*(long *)(param_1 + 0x238) * 0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f25f0c to 00f25f1b has its CatchHandler @ 00f26fc0 */
        FUN_00f1c8c0(local_178,&local_b0);
        uVar13 = (ulong)(local_178[0] >> 1);
        pvVar7 = (void *)((ulong)local_178 | 1);
        if ((local_178[0] & 1) != 0) {
          uVar13 = local_170;
          pvVar7 = local_168;
        }
                    /* try { // try from 00f25f38 to 00f25f3f has its CatchHandler @ 00f26fb0 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f25f44 to 00f25f57 has its CatchHandler @ 00f26fac */
        FUN_00f1c8c0(local_190," vs trigger=");
        uVar13 = (ulong)(local_190[0] >> 1);
        pvVar7 = (void *)((ulong)local_190 | 1);
        if ((local_190[0] & 1) != 0) {
          uVar13 = local_188;
          pvVar7 = local_180;
        }
                    /* try { // try from 00f25f74 to 00f25f7b has its CatchHandler @ 00f26f9c */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc((double)(long)(dVar16 * 1.05) * 0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f25f9c to 00f25fab has its CatchHandler @ 00f26f98 */
        FUN_00f1c8c0(local_1a8,&local_b0);
        uVar13 = (ulong)(local_1a8[0] >> 1);
        pvVar7 = (void *)((ulong)local_1a8 | 1);
        if ((local_1a8[0] & 1) != 0) {
          uVar13 = local_1a0;
          pvVar7 = local_198;
        }
                    /* try { // try from 00f25fc8 to 00f25fcf has its CatchHandler @ 00f26f88 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f25fd4 to 00f25fe7 has its CatchHandler @ 00f26f84 */
        FUN_00f1c8c0(local_1c0," postingsFree=");
        uVar13 = (ulong)(local_1c0[0] >> 1);
        pvVar7 = (void *)((ulong)local_1c0 | 1);
        if ((local_1c0[0] & 1) != 0) {
          uVar13 = local_1b8;
          pvVar7 = local_1b0;
        }
                    /* try { // try from 00f26004 to 00f2600b has its CatchHandler @ 00f26f74 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc((double)(DAT_0146af54 * *(int *)(param_1 + 0xf0)) * 0.0009765625 * 0.0009765625
                     ,&local_b0);
                    /* try { // try from 00f26038 to 00f26047 has its CatchHandler @ 00f26f70 */
        FUN_00f1c8c0(local_1d8,&local_b0);
        uVar13 = (ulong)(local_1d8[0] >> 1);
        pvVar7 = (void *)((ulong)local_1d8 | 1);
        if ((local_1d8[0] & 1) != 0) {
          uVar13 = local_1d0;
          pvVar7 = local_1c8;
        }
                    /* try { // try from 00f26064 to 00f2606b has its CatchHandler @ 00f26f60 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f26070 to 00f26083 has its CatchHandler @ 00f26f5c */
        FUN_00f1c8c0(local_1f0," byteBlockFree=");
        uVar13 = (ulong)(local_1f0[0] >> 1);
        pvVar7 = (void *)((ulong)local_1f0 | 1);
        if ((local_1f0[0] & 1) != 0) {
          uVar13 = local_1e8;
          pvVar7 = local_1e0;
        }
                    /* try { // try from 00f260a0 to 00f260a7 has its CatchHandler @ 00f26f4c */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc((double)((*(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178) >> 3) *
                             (long)DAT_0146af58) * 0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f260e0 to 00f260ef has its CatchHandler @ 00f26f48 */
        FUN_00f1c8c0(local_208,&local_b0);
        uVar13 = (ulong)(local_208[0] >> 1);
        pvVar7 = (void *)((ulong)local_208 | 1);
        if ((local_208[0] & 1) != 0) {
          uVar13 = local_200;
          pvVar7 = local_1f8;
        }
                    /* try { // try from 00f2610c to 00f26113 has its CatchHandler @ 00f26f38 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f26118 to 00f2612b has its CatchHandler @ 00f26f34 */
        FUN_00f1c8c0(local_220," charBlockFree=");
        uVar13 = (ulong)(local_220[0] >> 1);
        pvVar7 = (void *)((ulong)local_220 | 1);
        if ((local_220[0] & 1) != 0) {
          uVar13 = local_218;
          pvVar7 = local_210;
        }
                    /* try { // try from 00f26148 to 00f2614f has its CatchHandler @ 00f26e40 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
        FUN_00f2b1dc((double)((long)DAT_0146af64 *
                              (*(long *)(param_1 + 0x108) - *(long *)(param_1 + 0x100) >> 3) * 2) *
                     0.0009765625 * 0.0009765625,&local_b0);
                    /* try { // try from 00f2618c to 00f2619b has its CatchHandler @ 00f26e3c */
        FUN_00f1c8c0(local_238,&local_b0);
        uVar13 = (ulong)(local_238[0] >> 1);
        pvVar7 = (void *)((ulong)local_238 | 1);
        if ((local_238[0] & 1) != 0) {
          uVar13 = local_230;
          pvVar7 = local_228;
        }
                    /* try { // try from 00f261b8 to 00f261bf has its CatchHandler @ 00f26e1c */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f261c4 to 00f261d7 has its CatchHandler @ 00f26e18 */
        FUN_00f1c8c0(&local_b0,&DAT_002ad897);
        uVar13 = local_b0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          uVar13 = uStack_a8;
          pvVar7 = local_a0;
        }
                    /* try { // try from 00f261f4 to 00f261fb has its CatchHandler @ 00f26d7c */
        FUN_00f220ec(uVar5,pvVar7,uVar13);
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_238[0] & 1) != 0) {
          operator_delete(local_228);
        }
        if ((local_220[0] & 1) != 0) {
          operator_delete(local_210);
        }
        if ((local_208[0] & 1) != 0) {
          operator_delete(local_1f8);
        }
        if ((local_1f0[0] & 1) != 0) {
          operator_delete(local_1e0);
        }
        if ((local_1d8[0] & 1) != 0) {
          operator_delete(local_1c8);
        }
        if ((local_1c0[0] & 1) != 0) {
          operator_delete(local_1b0);
        }
        if ((local_1a8[0] & 1) != 0) {
          operator_delete(local_198);
        }
        if ((local_190[0] & 1) != 0) {
          operator_delete(local_180);
        }
        if ((local_178[0] & 1) != 0) {
          operator_delete(local_168);
        }
        if ((local_160[0] & 1) != 0) {
          operator_delete(local_150);
        }
        if ((local_148[0] & 1) != 0) {
          operator_delete(local_138);
        }
        if ((local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
        if ((local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        lVar14 = *(long *)(param_1 + 0x238);
      }
      if ((long)(dVar16 * 0.95) < lVar14) {
        uVar15 = 0;
        uVar2 = 0;
        if (DAT_0146af54 != 0) {
          uVar2 = DAT_0146af58 / DAT_0146af54;
        }
        lVar8 = lVar14;
        do {
          lVar3 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178);
          if (((lVar3 == 0) && (*(long *)(param_1 + 0x108) == *(long *)(param_1 + 0x100))) &&
             (*(int *)(param_1 + 0xf0) == 0)) {
            lVar8 = *(long *)(param_1 + 0x90);
            *(undefined1 *)(param_1 + 0x1fd) = 1;
            if (lVar8 == 0) goto LAB_00f25d20;
                    /* try { // try from 00f267d8 to 00f267eb has its CatchHandler @ 00f26af0 */
            FUN_00f1c8c0(&local_b0,"    nothing to free; now set bufferIsFull\n");
            uVar13 = local_b0 >> 1 & 0x7f;
            pvVar7 = (void *)((ulong)&local_b0 | 1);
            if ((local_b0 & 1) != 0) {
              uVar13 = uStack_a8;
              pvVar7 = local_a0;
            }
                    /* try { // try from 00f26808 to 00f2680f has its CatchHandler @ 00f26ae0 */
            FUN_00f220ec(lVar8,pvVar7,uVar13);
            if ((local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            break;
          }
          uVar9 = uVar15 % 3;
          if (uVar9 == 2) {
            uVar9 = *(uint *)(param_1 + 0xf0);
            if (0 < (int)uVar9) {
              uVar1 = uVar9;
              if ((int)uVar2 <= (int)uVar9) {
                uVar1 = uVar2;
              }
              uVar10 = uVar9 - uVar1;
              if (uVar10 < uVar9) {
                uVar13 = (ulong)(int)uVar10;
                do {
                  lVar8 = *(long *)(param_1 + 0xe0);
                  pvVar7 = *(void **)(lVar8 + uVar13 * 8);
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                    lVar8 = *(long *)(param_1 + 0xe0);
                    uVar9 = *(uint *)(param_1 + 0xf0);
                  }
                  *(undefined8 *)(lVar8 + uVar13 * 8) = 0;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < (ulong)(long)(int)uVar9);
                lVar8 = *(long *)(param_1 + 0x238);
                uVar10 = uVar9 - uVar1;
              }
              *(uint *)(param_1 + 0xf0) = uVar10;
              *(uint *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) - uVar1;
              lVar8 = lVar8 - (long)DAT_0146af54 * (long)(int)uVar1;
              goto LAB_00f262e8;
            }
          }
          else if (uVar9 == 1) {
            lVar3 = *(long *)(param_1 + 0x108) - *(long *)(param_1 + 0x100);
            if (lVar3 != 0) {
              pvVar7 = (void *)(lVar3 + *(long *)(param_1 + 0x100));
              puVar12 = (undefined8 *)((long)pvVar7 + -8);
              pvVar11 = (void *)*puVar12;
              sVar4 = *(long *)(param_1 + 0x108) - (long)pvVar7;
              if (sVar4 != 0) {
                memmove(puVar12,pvVar7,sVar4);
              }
              *(undefined8 **)(param_1 + 0x108) = puVar12 + ((long)sVar4 >> 3);
              if (*(char *)(param_1 + 0x118) != '\0') {
                free(pvVar11);
              }
              lVar8 = *(long *)(param_1 + 0x238) + (long)DAT_0146af64 * -2;
              goto LAB_00f262e8;
            }
          }
          else if ((uVar9 == 0) && (lVar3 != 0)) {
            pvVar7 = (void *)(*(long *)(param_1 + 0x178) + (lVar3 >> 3) * 8);
            puVar12 = (undefined8 *)((long)pvVar7 + -8);
            pvVar11 = (void *)*puVar12;
            sVar4 = *(long *)(param_1 + 0x180) - (long)pvVar7;
            if (sVar4 != 0) {
              memmove(puVar12,pvVar7,sVar4);
            }
            *(undefined8 **)(param_1 + 0x180) = puVar12 + ((long)sVar4 >> 3);
            if (*(char *)(param_1 + 400) != '\0') {
              free(pvVar11);
            }
            lVar8 = *(long *)(param_1 + 0x238) - (long)DAT_0146af58;
LAB_00f262e8:
            *(long *)(param_1 + 0x238) = lVar8;
          }
          uVar15 = uVar15 + 1;
        } while ((long)(dVar16 * 0.95) < lVar8);
      }
      lVar8 = *(long *)(param_1 + 0x90);
      if (lVar8 != 0) {
                    /* try { // try from 00f26848 to 00f2684f has its CatchHandler @ 00f26d78 */
        FUN_00f7d620(local_148,
                     (float)((double)(lVar14 - *(long *)(param_1 + 0x238)) * 0.0009765625 *
                            0.0009765625));
                    /* try { // try from 00f26850 to 00f26867 has its CatchHandler @ 00f26d68 */
        puVar6 = (ulong *)FUN_00f22828(local_148,0,"    after free: freedMB=",0x18);
        local_120 = (void *)puVar6[2];
        uStack_128 = puVar6[1];
        local_130 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
                    /* try { // try from 00f26884 to 00f26897 has its CatchHandler @ 00f26d58 */
        puVar6 = (ulong *)FUN_00f1cf34(&local_130," usedMB=",8);
        local_100 = (void *)puVar6[2];
        uStack_108 = puVar6[1];
        local_110 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
                    /* try { // try from 00f268cc to 00f268d7 has its CatchHandler @ 00f26d48 */
        FUN_00f7d620(local_160,
                     (float)((double)*(long *)(param_1 + 0x240) * 0.0009765625 * 0.0009765625));
        uVar13 = (ulong)(local_160[0] >> 1);
        pvVar7 = (void *)((ulong)local_160 | 1);
        if ((local_160[0] & 1) != 0) {
          uVar13 = local_158;
          pvVar7 = local_150;
        }
                    /* try { // try from 00f268f4 to 00f268fb has its CatchHandler @ 00f26d38 */
        puVar6 = (ulong *)FUN_00f1cf34(&local_110,pvVar7,uVar13);
        local_e0 = (void *)puVar6[2];
        uStack_e8 = puVar6[1];
        local_f0 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
                    /* try { // try from 00f26914 to 00f26927 has its CatchHandler @ 00f26d28 */
        puVar6 = (ulong *)FUN_00f1cf34(&local_f0," allocMB=",9);
        local_c0 = (void *)puVar6[2];
        uStack_c8 = puVar6[1];
        local_d0 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
                    /* try { // try from 00f2695c to 00f26967 has its CatchHandler @ 00f26d18 */
        FUN_00f7d620(local_178,
                     (float)((double)*(long *)(param_1 + 0x238) * 0.0009765625 * 0.0009765625));
        uVar13 = (ulong)(local_178[0] >> 1);
        pvVar7 = (void *)((ulong)local_178 | 1);
        if ((local_178[0] & 1) != 0) {
          uVar13 = local_170;
          pvVar7 = local_168;
        }
                    /* try { // try from 00f26984 to 00f2698b has its CatchHandler @ 00f26d08 */
        puVar6 = (ulong *)FUN_00f1cf34(&local_d0,pvVar7,uVar13);
        local_a0 = (void *)puVar6[2];
        uStack_a8 = puVar6[1];
        local_b0 = *puVar6;
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        uVar13 = local_b0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          uVar13 = uStack_a8;
          pvVar7 = local_a0;
        }
                    /* try { // try from 00f269c4 to 00f269cb has its CatchHandler @ 00f26c84 */
        uVar5 = FUN_00f220ec(lVar8,pvVar7,uVar13);
                    /* try { // try from 00f269d0 to 00f269e3 has its CatchHandler @ 00f26c80 */
        FUN_00f1c8c0(local_190,&DAT_002ad897);
        uVar13 = (ulong)(local_190[0] >> 1);
        pvVar7 = (void *)((ulong)local_190 | 1);
        if ((local_190[0] & 1) != 0) {
          uVar13 = local_188;
          pvVar7 = local_180;
        }
                    /* try { // try from 00f26a00 to 00f26a07 has its CatchHandler @ 00f26c1c */
        FUN_00f220ec(uVar5,pvVar7,uVar13);
        if ((local_190[0] & 1) != 0) {
          operator_delete(local_180);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_178[0] & 1) != 0) {
          operator_delete(local_168);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if ((local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_160[0] & 1) != 0) {
          operator_delete(local_150);
        }
        if ((local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
        if ((local_148[0] & 1) != 0) {
          operator_delete(local_138);
        }
      }
    }
    else if (lVar8 < *(long *)(param_1 + 0x240)) {
      lVar8 = *(long *)(param_1 + 0x90);
      if (lVar8 != 0) {
                    /* try { // try from 00f26450 to 00f26463 has its CatchHandler @ 00f26c18 */
        FUN_00f1c8c0(&local_b0,"  RAM: now flush @ usedMB=");
        uVar13 = local_b0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          uVar13 = uStack_a8;
          pvVar7 = local_a0;
        }
                    /* try { // try from 00f26480 to 00f26487 has its CatchHandler @ 00f26c08 */
        uVar5 = FUN_00f220ec(lVar8,pvVar7,uVar13);
                    /* try { // try from 00f264a8 to 00f264b3 has its CatchHandler @ 00f26bf8 */
        FUN_00f7d620(&local_d0,
                     (float)((double)*(long *)(param_1 + 0x240) * 0.0009765625 * 0.0009765625));
        uVar13 = local_d0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_d0 | 1);
        if ((local_d0 & 1) != 0) {
          uVar13 = uStack_c8;
          pvVar7 = local_c0;
        }
                    /* try { // try from 00f264d0 to 00f264d7 has its CatchHandler @ 00f26bd4 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f264dc to 00f264ef has its CatchHandler @ 00f26bd0 */
        FUN_00f1c8c0(&local_f0," allocMB=");
        uVar13 = local_f0 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_f0 | 1);
        if ((local_f0 & 1) != 0) {
          uVar13 = uStack_e8;
          pvVar7 = local_e0;
        }
                    /* try { // try from 00f2650c to 00f26513 has its CatchHandler @ 00f26bc0 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f26534 to 00f2653f has its CatchHandler @ 00f26bbc */
        FUN_00f7d620(&local_110,
                     (float)((double)*(long *)(param_1 + 0x238) * 0.0009765625 * 0.0009765625));
        uVar13 = local_110 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_110 | 1);
        if ((local_110 & 1) != 0) {
          uVar13 = uStack_108;
          pvVar7 = local_100;
        }
                    /* try { // try from 00f2655c to 00f26563 has its CatchHandler @ 00f26bac */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f26568 to 00f2657b has its CatchHandler @ 00f26ba8 */
        FUN_00f1c8c0(&local_130," triggerMB=");
        uVar13 = local_130 >> 1 & 0x7f;
        pvVar7 = (void *)((ulong)&local_130 | 1);
        if ((local_130 & 1) != 0) {
          uVar13 = uStack_128;
          pvVar7 = local_120;
        }
                    /* try { // try from 00f26598 to 00f2659f has its CatchHandler @ 00f26b68 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f265b8 to 00f265c3 has its CatchHandler @ 00f26b64 */
        FUN_00f7d620(local_148,(float)(dVar16 * 0.0009765625 * 0.0009765625));
        uVar13 = (ulong)(local_148[0] >> 1);
        pvVar7 = (void *)((ulong)local_148 | 1);
        if ((local_148[0] & 1) != 0) {
          uVar13 = local_140;
          pvVar7 = local_138;
        }
                    /* try { // try from 00f265e0 to 00f265e7 has its CatchHandler @ 00f26b44 */
        uVar5 = FUN_00f220ec(uVar5,pvVar7,uVar13);
                    /* try { // try from 00f265ec to 00f265ff has its CatchHandler @ 00f26b40 */
        FUN_00f1c8c0(local_160,&DAT_002ad897);
        uVar13 = (ulong)(local_160[0] >> 1);
        pvVar7 = (void *)((ulong)local_160 | 1);
        if ((local_160[0] & 1) != 0) {
          uVar13 = local_158;
          pvVar7 = local_150;
        }
                    /* try { // try from 00f2661c to 00f26623 has its CatchHandler @ 00f26af4 */
        FUN_00f220ec(uVar5,pvVar7,uVar13);
        if ((local_160[0] & 1) != 0) {
          operator_delete(local_150);
        }
        if ((local_148[0] & 1) != 0) {
          operator_delete(local_138);
        }
        if ((local_130 & 1) != 0) {
          operator_delete(local_120);
        }
        if ((local_110 & 1) != 0) {
          operator_delete(local_100);
        }
        if ((local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
      }
      *(undefined1 *)(param_1 + 0x1fd) = 1;
    }
  }
LAB_00f25d20:
  FUN_00f7c4a8(auStack_b8);
  return;
}


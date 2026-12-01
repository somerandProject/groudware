// rea decompile_all
// name: FUN_010a7390
// address: 0x10a7390
// body: available
// range: 0x10a7390-0x10a7843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a7390(long param_1,long *param_2,long *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  long *plVar6;
  void *__s;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long local_130;
  undefined8 uStack_128;
  long local_100;
  long lStack_f8;
  undefined *local_f0;
  undefined4 local_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  FUN_010e0dc4(param_1 + 0x250,(long *)(param_1 + 0x240),param_1 + 0x250);
  uVar3 = *(uint *)(param_1 + 0x248);
  if (uVar3 == 0) {
    uVar15 = 0;
LAB_010a7510:
    if ((uint)uVar15 != uVar3) {
      plVar6 = operator_new(0x10);
      plVar14 = (long *)*param_2;
      *plVar6 = 0;
      plVar6[1] = 0;
      *param_2 = (long)plVar6;
      if ((plVar14 != plVar6) && (plVar14 != (long *)0x0)) {
        *(undefined4 *)(plVar14 + 1) = 0;
        __s = (void *)*plVar14;
        if (*(int *)((long)plVar14 + 0xc) != 0) {
          memset(__s,0,(long)*(int *)((long)plVar14 + 0xc) * 0x28);
          __s = (void *)*plVar14;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        operator_delete(plVar14);
        plVar6 = (long *)*param_2;
      }
      local_e0 = -1;
      FUN_01236c64(&lStack_d8);
      uStack_c0 = 0;
      local_c8 = 0;
      iVar2 = (int)plVar6[1];
      if (iVar2 == *(int *)((long)plVar6 + 0xc)) {
        FUN_010b4140(plVar6,(long)iVar2,0,&local_e0);
      }
      else {
        plVar14 = (long *)(*plVar6 + (long)iVar2 * 0x28);
        plVar14[1] = lStack_d8;
        *plVar14 = local_e0;
        plVar14[3] = 0;
        plVar14[2] = lStack_d0;
        plVar14[4] = 0;
        *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
      }
      lVar10 = *(long *)(param_1 + 0x240) + (long)(int)(uint)uVar15 * 0x38;
      lVar13 = *(long *)*param_2 + (long)(int)((long *)*param_2)[1] * 0x28;
      uVar7 = *(undefined8 *)(lVar10 + 0x14);
      *(undefined8 *)(lVar13 + -8) = *(undefined8 *)(lVar10 + 0x1c);
      *(undefined8 *)(lVar13 + -0x10) = uVar7;
      lVar13 = *(long *)*param_2 + (long)(int)((long *)*param_2)[1] * 0x28;
      *(undefined8 *)(lVar13 + -0x28) = 300000;
      FUN_01236c6c(lVar13 + -0x20);
      local_130 = (long)&uStack_128 + 4;
      uStack_128 = 0;
                    /* try { // try from 010a7640 to 010a766b has its CatchHandler @ 010a7850 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp",
                   0x7a500000039,&local_130,0,uVar7);
      FUN_0121c4d4(&local_130);
      lVar13 = local_e0;
      if (local_e0 != 0) {
        local_130 = 0;
        uStack_128 = uStack_128 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 010a76a8 to 010a7797 has its CatchHandler @ 010a7864 */
        FUN_0117da1c(&local_130,&local_60,&local_b0,&local_70);
        lVar13 = lVar13 + 0x40;
        uStack_78 = uStack_128;
        local_80 = local_130;
        FUN_0117db64(lVar13,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x39;
        local_90 = "ali::network::communicator2::dns_response_from_hosts_file";
        local_a0 = local_60;
        FUN_0117d7a0(lVar13,&local_90,&local_a0);
        FUN_0117dc58(lVar13,&local_b0);
        lVar13 = local_e0;
        local_b0 = &DAT_0029b1fb;
        local_130 = 0;
        uStack_128 = uStack_128 & 0xffffffff00000000;
        uStack_a8 = 3;
        uStack_68._0_4_ = 3;
        uStack_68._4_4_ = uStack_a4;
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
        FUN_0117da1c(&local_130,&local_60,&local_b0,&local_70);
        lVar13 = lVar13 + 0x40;
        uStack_78 = uStack_128;
        local_80 = local_130;
        FUN_0117db64(lVar13,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x2c;
        local_90 = "\nUsing hosts file to resolve DNS AAAA query.";
        local_a0 = local_60;
        FUN_0117d7a0(lVar13,&local_90,&local_a0);
        FUN_0117dc58(lVar13,&local_b0);
        lStack_f8 = param_3[1];
        local_100 = *param_3;
        local_e8 = 4;
        local_f0 = &DAT_0029d0cb;
                    /* try { // try from 010a77b4 to 010a77c3 has its CatchHandler @ 010a784c */
        uVar7 = FUN_009bfeac(&local_e0,&local_f0,&local_100);
                    /* try { // try from 010a77e4 to 010a77eb has its CatchHandler @ 010a7848 */
        FUN_010bae70(&local_130,*(long *)*param_2 + (long)(int)((long *)*param_2)[1] * 0x28 + -0x10)
        ;
        local_70 = &DAT_0029b1fb;
        uStack_58 = 4;
        local_60 = &DAT_00291943;
        uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 010a780c to 010a781f has its CatchHandler @ 010a7844 */
        FUN_00d58a88(uVar7,&local_60,&local_70,&local_130);
      }
      FUN_0109275c(&local_e0);
    }
  }
  else {
    uVar15 = 0;
    lVar13 = *(long *)(param_1 + 0x240);
    do {
      if (((((*(short *)(lVar13 + uVar15 * 0x38 + 0x14) != 0) ||
            (*(short *)(lVar13 + uVar15 * 0x38 + 0x16) != 0)) ||
           (*(short *)(lVar13 + uVar15 * 0x38 + 0x18) != 0)) ||
          ((*(short *)(lVar13 + uVar15 * 0x38 + 0x1a) != 0 ||
           (*(short *)(lVar13 + uVar15 * 0x38 + 0x1c) != 0)))) ||
         ((*(short *)(lVar13 + uVar15 * 0x38 + 0x1e) != 0 ||
          ((*(short *)(lVar13 + uVar15 * 0x38 + 0x20) != 0 ||
           (*(short *)(lVar13 + uVar15 * 0x38 + 0x22) != 0)))))) {
        puVar8 = (undefined8 *)(lVar13 + uVar15 * 0x38);
        puVar9 = (undefined4 *)*puVar8;
        puVar1 = &DAT_002bc31a;
        if (puVar9 != (undefined4 *)0x0) {
          puVar1 = puVar9;
        }
        if ((int)param_3[1] == *(int *)(puVar8 + 1)) {
          lVar10 = (long)(int)param_3[1];
          do {
            if (lVar10 == 0) goto LAB_010a7510;
            bVar4 = *(byte *)(*param_3 + -1 + lVar10);
            bVar5 = *(byte *)((long)puVar1 + lVar10 + -1);
            lVar10 = lVar10 + -1;
            uVar11 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar11 = (uint)bVar4;
            }
            uVar12 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar12 = (uint)bVar5;
            }
          } while (uVar11 == uVar12);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar3);
  }
  return;
}


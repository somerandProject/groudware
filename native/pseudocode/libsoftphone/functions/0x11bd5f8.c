// rea decompile_all
// name: FUN_011bd5f8
// address: 0x11bd5f8
// body: available
// range: 0x11bd5f8-0x11bdbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011bd5f8(long param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  long local_100;
  undefined8 local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 local_c7;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  if (1 < *(uint *)(param_1 + 0xb4)) {
    return;
  }
  uVar2 = *param_2;
  uVar3 = param_2[1] & 0xff;
  uVar1 = uVar2 & 0xff;
  bVar4 = uVar3 < uVar1;
  if (uVar3 == uVar1) {
    uVar3 = param_2[1] >> 8;
    bVar4 = uVar3 != uVar2 >> 8 && uVar3 < uVar2 >> 8;
  }
  if (bVar4) {
LAB_011bd6fc:
    uVar13 = 0x11;
    pcVar12 = "Bad version range";
    goto LAB_011bd708;
  }
  if (*(int *)(param_1 + 0xb0) == 1) {
    bVar4 = uVar1 < 3;
    if (uVar1 == 3) {
      bVar4 = uVar2 >> 8 < 2;
    }
    if (bVar4) goto LAB_011bd6fc;
    iVar14 = *(int *)(param_2 + 8);
    if (iVar14 != 0) {
      lVar9 = *(long *)(param_2 + 4);
      lVar11 = 0;
      do {
        if (-lVar11 == (long)iVar14) goto LAB_011bd778;
        local_f0 = (char *)CONCAT62(local_f0._2_6_,
                                    *(undefined2 *)(lVar9 + (long)iVar14 * 2 + -2 + lVar11 * 2));
        uVar6 = FUN_0119b16c(&local_f0,*param_2);
        lVar11 = lVar11 + -1;
      } while (uVar6 >> 0x20 != 2);
      if ((int)lVar11 != 0) {
        uVar13 = 0x23;
        pcVar12 = "Forbidden cipher suite(s) specified";
        goto LAB_011bd708;
      }
      goto LAB_011bd778;
    }
  }
  else if (*(int *)(param_2 + 8) != 0) {
LAB_011bd778:
    lVar9 = *(long *)(param_2 + 4);
    lVar11 = 0;
    iVar14 = *(int *)(param_2 + 8);
    do {
      if (-lVar11 == (long)iVar14) goto LAB_011bd7d8;
      local_f0 = (char *)CONCAT62(local_f0._2_6_,
                                  *(undefined2 *)(lVar9 + (long)iVar14 * 2 + -2 + lVar11 * 2));
      uVar6 = FUN_0119b16c(&local_f0,*param_2);
      lVar11 = lVar11 + -1;
    } while ((uVar6 & 0xfffffffe) != 4);
    if (((int)lVar11 != 0) && (*(int *)(param_2 + 0x10) == 0)) {
      uVar13 = 0x1c;
      pcVar12 = "No elliptic curves specified";
      goto LAB_011bd708;
    }
LAB_011bd7d8:
    iVar14 = *(int *)(param_2 + 0x18);
    if (iVar14 != 0) {
      lVar9 = 0;
      pcVar12 = "Bad certificate";
      puVar16 = (undefined8 *)(*(long *)(param_2 + 0x14) + (long)iVar14 * 0x18 + -0x10);
      do {
        if (iVar14 == lVar9) {
          uVar13 = 0xf;
          goto LAB_011bd708;
        }
        uVar6 = FUN_011afb90(*puVar16);
        lVar9 = lVar9 + 1;
        puVar16 = puVar16 + -3;
      } while ((uVar6 & 1) == 0);
      if ((int)lVar9 != 0) {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 011bd824 to 011bd84f has its CatchHandler @ 011bdbe4 */
        uVar7 = FUN_0108f990(0);
        FUN_01092c1c(&local_f0,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
                     0x820000003c,&local_60,0,uVar7);
        FUN_0121c4d4(&local_60);
        if (local_f0 == (char *)0x0) goto LAB_011bda98;
        iVar14 = *(int *)(param_2 + 0x18);
        local_100 = (long)&local_f8 + 4;
        local_f8 = 0;
        if (iVar14 == 0) {
LAB_011bda88:
          local_c7 = 1;
        }
        else {
          iVar15 = 0;
          puVar16 = (undefined8 *)(*(long *)(param_2 + 0x14) + (long)iVar14 * 0x18);
          do {
            uVar5 = FUN_011afb90(puVar16[-2]);
            if ((uVar5 & 1) == 0) {
              if ((int)local_f8 != 0) {
                FUN_0121d138(&local_100,10,1);
              }
              pcVar12 = (char *)puVar16[-3];
              local_60 = "";
              if (pcVar12 != (char *)0x0) {
                local_60 = pcVar12;
              }
              uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)(pcVar12 + -4));
                    /* try { // try from 011bd8b4 to 011bd8ff has its CatchHandler @ 011bdbe8 */
              FUN_0121d03c(&local_100,&local_60);
            }
            pcVar12 = local_f0;
            iVar14 = iVar14 + -1;
            iVar15 = iVar15 + (~uVar5 & 1);
            puVar16 = puVar16 + -3;
          } while (iVar14 != 0);
          if (iVar15 == 0) goto LAB_011bda88;
          local_60 = (char *)0x0;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          uStack_58 = uStack_58 & 0xffffffff00000000;
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 011bd960 to 011bda4f has its CatchHandler @ 011bdbe0 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          pcVar12 = pcVar12 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(pcVar12,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x22;
          local_a0 = "ali::protocol::tls::server2::start";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar12,&local_a0,&local_b0);
          FUN_0117dc58(pcVar12,&local_c0);
          pcVar12 = local_f0;
          local_c0 = &DAT_0029b1fb;
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          pcVar12 = pcVar12 + 0x40;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(pcVar12,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x3f;
          local_a0 = "The supplied certificate for the following host(s) is unusable.";
          local_b0 = local_70;
          FUN_0117d7a0(pcVar12,&local_a0,&local_b0);
          FUN_0117dc58(pcVar12,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58 = CONCAT44(uStack_58._4_4_,5);
          local_60 = "Hosts";
          uStack_68 = 3;
                    /* try { // try from 011bda70 to 011bda83 has its CatchHandler @ 011bdbb8 */
          FUN_008ad3f0(&local_f0,&local_60,&local_70,&local_100);
        }
        FUN_0121c4d4(&local_100);
LAB_011bda98:
        FUN_0109275c(&local_f0);
        uStack_e8 = 0;
        local_f0 = (char *)0x0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        local_60 = (char *)FUN_0119b254(&local_f0);
        local_70 = (undefined *)(param_1 + 0x111);
        uStack_68 = 0x20;
        uStack_58 = CONCAT44(uStack_58._4_4_,0x20);
        FUN_0070e68c(&local_70,&local_60);
        pvVar8 = operator_new(0x1c8);
        uVar13 = *(undefined4 *)(param_1 + 0xb0);
                    /* try { // try from 011bdae4 to 011bdaeb has its CatchHandler @ 011bdbcc */
        FUN_011c61fc(pvVar8,param_2);
        *(undefined4 *)((long)pvVar8 + 0x80) = 0;
                    /* try { // try from 011bdaf4 to 011bdafb has its CatchHandler @ 011bdbbc */
        FUN_011abc40((long)pvVar8 + 0x88,uVar13);
        uVar7 = *(undefined8 *)(param_1 + 0xb8);
        lVar9 = *(long *)(param_1 + 0xc0);
        *(undefined4 *)((long)pvVar8 + 0xe0) = uVar13;
        *(undefined2 *)((long)pvVar8 + 0xe4) = 0;
        *(undefined8 *)((long)pvVar8 + 0x1b0) = 0;
        *(undefined8 *)((long)pvVar8 + 0x1b8) = uVar7;
        *(undefined8 *)((long)pvVar8 + 0x110) = 0;
        *(undefined8 *)((long)pvVar8 + 0x108) = 0;
        *(undefined8 *)((long)pvVar8 + 0x120) = 0;
        *(undefined8 *)((long)pvVar8 + 0x118) = 0;
        *(undefined8 *)((long)pvVar8 + 200) = 0;
        *(undefined8 *)((long)pvVar8 + 0xc0) = 0;
        *(undefined8 *)((long)pvVar8 + 0xd8) = 0;
        *(undefined8 *)((long)pvVar8 + 0xd0) = 0;
        *(undefined8 *)((long)pvVar8 + 0xa8) = 0;
        *(undefined8 *)((long)pvVar8 + 0xa0) = 0;
        *(undefined8 *)((long)pvVar8 + 0xb8) = 0;
        *(undefined8 *)((long)pvVar8 + 0xb0) = 0;
        *(undefined4 *)((long)pvVar8 + 0x128) = 0;
        *(undefined1 *)((long)pvVar8 + 0x12e) = 0;
        *(undefined8 *)((long)pvVar8 + 0x138) = 0;
        *(undefined8 *)((long)pvVar8 + 0x130) = 0;
        *(undefined8 *)((long)pvVar8 + 0x148) = 0;
        *(undefined8 *)((long)pvVar8 + 0x140) = 0;
        *(undefined8 *)((long)pvVar8 + 0x158) = 0;
        *(undefined8 *)((long)pvVar8 + 0x150) = 0;
        *(undefined8 *)((long)pvVar8 + 0x168) = 0;
        *(undefined8 *)((long)pvVar8 + 0x160) = 0;
        *(undefined8 *)((long)pvVar8 + 0x178) = 0;
        *(undefined8 *)((long)pvVar8 + 0x170) = 0;
        *(undefined8 *)((long)pvVar8 + 0x188) = 0;
        *(undefined8 *)((long)pvVar8 + 0x180) = 0;
        *(undefined8 *)((long)pvVar8 + 0x198) = 0;
        *(undefined8 *)((long)pvVar8 + 400) = 0;
        *(undefined8 *)((long)pvVar8 + 0x1a8) = 0;
        *(undefined8 *)((long)pvVar8 + 0x1a0) = 0;
        *(long *)((long)pvVar8 + 0x1c0) = lVar9;
        if (lVar9 != 0) {
          FUN_013a0a00(1,lVar9 + 8);
        }
        pvVar10 = *(void **)(param_1 + 0x6d0);
        *(void **)(param_1 + 0x6d0) = pvVar8;
        if ((pvVar10 != pvVar8) && (pvVar10 != (void *)0x0)) {
          FUN_011c6308(pvVar10);
          operator_delete(pvVar10);
        }
        if (*(uint *)(param_1 + 0xb4) == 2) {
          return;
        }
        if ((*(uint *)(param_1 + 0xb4) & 0xfffffffe) == 2) {
          FUN_0109ef70(*(long *)(param_1 + 0x6d0) + 0x1b8);
        }
        *(undefined4 *)(param_1 + 0xb4) = 2;
        FUN_0109f05c(param_1 + 0xb8);
        FUN_011be804(param_1);
        return;
      }
    }
    uVar13 = 0xf;
    pcVar12 = "Bad certificate";
    goto LAB_011bd708;
  }
  uVar13 = 0x1a;
  pcVar12 = "No cipher suites specified";
LAB_011bd708:
  uVar7 = FUN_0107e9fc(2);
  uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar13);
  local_f0 = pcVar12;
  FUN_0121c414(&local_60,&local_f0);
                    /* try { // try from 011bd728 to 011bd74b has its CatchHandler @ 011bdc04 */
  FUN_011bdc18(param_1,2,uVar7,"/builds/master/acrobits/ali/src/ali_protocol_tls_server2.cpp",
               0x800000003c,&local_60);
  FUN_0121c4d4(&local_60);
  return;
}


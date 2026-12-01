// rea decompile_all
// name: FUN_00ec207c
// address: 0xec207c
// body: available
// range: 0xec207c-0xec23e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ec207c(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  void *__s1;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long *local_118;
  undefined1 auStack_110 [16];
  long *local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [12];
  
  local_70 = 0;
  local_78 = local_6c;
  uVar7 = (ulong)*(uint *)(param_2 + 0x18);
  local_6c[0] = 0;
  if (*(uint *)(param_2 + 0x18) != 0) {
    uVar10 = 0;
    do {
      plVar11 = *(long **)(*(long *)(param_2 + 0x10) + uVar10 * 8);
      plVar9 = (long *)*plVar11;
      if ((*(int *)((long)plVar9 + -4) == 10) &&
         (*plVar9 == 0x707972633a707472 && (short)plVar9[1] == 0x6f74)) {
        local_88 = "crypto:";
        local_80 = 7;
                    /* try { // try from 00ec2170 to 00ec217b has its CatchHandler @ 00ec23fc */
        uVar5 = FUN_0121cc9c(&local_78,&local_88);
        plVar9 = plVar11 + 4;
        local_a8 = &DAT_0027999c;
        local_a0 = 3;
                    /* try { // try from 00ec2198 to 00ec21d3 has its CatchHandler @ 00ec242c */
        lVar6 = FUN_008f6710(plVar9,&local_a8);
        puVar8 = *(undefined4 **)(lVar6 + 8);
        local_98 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_98 = puVar8;
        }
        local_90 = puVar8[-1];
        uVar5 = FUN_0121d03c(uVar5,&local_98);
        uVar5 = FUN_0121d138(uVar5,0x20,1);
        local_c8 = "crypto-suite";
        local_c0 = 0xc;
                    /* try { // try from 00ec21ec to 00ec2227 has its CatchHandler @ 00ec2428 */
        lVar6 = FUN_008f6710(plVar9,&local_c8);
        puVar8 = *(undefined4 **)(lVar6 + 8);
        local_b8 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_b8 = puVar8;
        }
        local_b0 = puVar8[-1];
        uVar5 = FUN_0121d03c(uVar5,&local_b8);
        uVar5 = FUN_0121d138(uVar5,0x20,1);
        local_e8 = "key-params";
        local_e0 = 10;
                    /* try { // try from 00ec2240 to 00ec226f has its CatchHandler @ 00ec2424 */
        lVar6 = FUN_008f6710(plVar9,&local_e8);
        puVar8 = *(undefined4 **)(lVar6 + 8);
        local_d8 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_d8 = puVar8;
        }
        local_d0 = puVar8[-1];
        FUN_0121d03c(uVar5,&local_d8);
        uVar1 = *(uint *)(plVar11 + 5);
        lVar6 = plVar11[4];
        if (uVar1 == 0) {
          uVar7 = 0;
LAB_00ec22c4:
          if (((uint)uVar7 != uVar1) &&
             (lVar6 = *(long *)(lVar6 + (long)(int)(uint)uVar7 * 8), lVar6 != 0)) {
                    /* try { // try from 00ec22d4 to 00ec2303 has its CatchHandler @ 00ec23f8 */
            uVar5 = FUN_0121d138(&local_78,0x20,1);
            puVar8 = *(undefined4 **)(lVar6 + 8);
            local_f8 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              local_f8 = puVar8;
            }
            local_f0 = puVar8[-1];
            FUN_0121d03c(uVar5,&local_f8);
          }
        }
        else {
          uVar7 = 0;
          do {
            __s1 = (void *)**(undefined8 **)(lVar6 + uVar7 * 8);
            iVar2 = *(int *)((long)__s1 + -4);
            bVar3 = iVar2 == 0xe;
            iVar4 = iVar2;
            if (0xd < iVar2) {
              iVar4 = 0xe;
            }
            if (iVar4 != 0) {
              iVar4 = memcmp(__s1,"session-params",(long)iVar4);
              bVar3 = false;
              if (iVar4 == 0) {
                bVar3 = iVar2 == 0xe;
              }
            }
            if (bVar3) goto LAB_00ec22c4;
            uVar7 = uVar7 + 1;
          } while (uVar1 != uVar7);
        }
                    /* try { // try from 00ec2304 to 00ec230b has its CatchHandler @ 00ec2420 */
        plVar9 = operator_new(0x80);
        *plVar9 = (long)plVar9 + 0xc;
        plVar9[1] = 0;
        plVar9[2] = (long)plVar9 + 0x1c;
        plVar9[3] = 0;
        plVar9[5] = 0;
        plVar9[4] = 0;
        plVar9[7] = 0;
        plVar9[6] = 0;
        plVar9[6] = (long)plVar9 + 0x3c;
        plVar9[8] = (long)plVar9 + 0x4c;
        plVar9[9] = 0;
        plVar9[0xd] = 0;
        plVar9[0xc] = 0;
        plVar9[0xf] = 0;
        plVar9[0xe] = 0;
        plVar9[10] = (long)plVar9 + 0x5c;
        plVar9[0xb] = 0;
                    /* try { // try from 00ec2348 to 00ec235b has its CatchHandler @ 00ec2410 */
        local_100 = plVar9;
        FUN_0121c350(auStack_110,&local_78,0,0x7fffffff);
                    /* try { // try from 00ec2370 to 00ec237b has its CatchHandler @ 00ec2400 */
        uVar7 = FUN_012058e8(plVar9,auStack_110);
        FUN_0121c4d4(auStack_110);
        plVar9 = local_100;
        if ((uVar7 & 1) != 0) {
          iVar4 = *(int *)(param_1 + 0x2a8);
          local_100 = (long *)0x0;
          local_118 = plVar9;
          if (iVar4 == *(int *)(param_1 + 0x2ac)) {
                    /* try { // try from 00ec23a8 to 00ec23b7 has its CatchHandler @ 00ec23e8 */
            FUN_00d611b0(param_1 + 0x2a0,(long)iVar4,0,plVar9,1);
          }
          else {
            *(long **)(*(long *)(param_1 + 0x2a0) + (long)iVar4 * 8) = plVar9;
            *(int *)(param_1 + 0x2a8) = iVar4 + 1;
          }
          local_118 = (long *)0x0;
          FUN_00d448f4(&local_118);
        }
        FUN_00d448f4(&local_100);
        uVar7 = (ulong)*(uint *)(param_2 + 0x18);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar7);
  }
  FUN_0121c4d4(&local_78);
  return 1;
}


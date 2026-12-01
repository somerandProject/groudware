// rea decompile_all
// name: FUN_00a63d34
// address: 0xa63d34
// body: available
// range: 0xa63d34-0xa64453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa64450 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a63d34(double param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  double dVar11;
  long *local_170;
  char *local_168;
  undefined4 local_160;
  long *local_158;
  int local_150;
  undefined1 auStack_148 [23];
  char local_131;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 local_88 [2];
  undefined1 auStack_80 [16];
  int local_70 [2];
  undefined6 uStack_68;
  undefined2 local_62;
  undefined6 uStack_60;
  double local_58;
  
  local_168 = "message_id";
  local_160 = 10;
  iVar3 = FUN_0070c664(param_2,&local_168);
  lVar8 = *param_2 + (long)iVar3 * 0x28;
  if ((iVar3 != (int)param_2[1]) && (*(int *)(lVar8 + 0x10) == 1)) {
    local_160 = 6;
    local_168 = "sender";
    iVar3 = FUN_0070c664(param_2,&local_168);
    lVar9 = *param_2 + (long)iVar3 * 0x28;
    if ((iVar3 == (int)param_2[1]) ||
       ((*(int *)(lVar9 + 0x10) != 1 || (*(int *)(lVar9 + 0x20) == 0)))) {
      local_88[0] = *param_4;
      FUN_0121c350(auStack_80,param_4 + 2,0,0x7fffffff);
    }
    else {
      FUN_0121c350(auStack_98,lVar9 + 0x18,0,0x7fffffff);
                    /* try { // try from 00a63e1c to 00a63e27 has its CatchHandler @ 00a64488 */
      FUN_010832b0(local_88,auStack_98);
      FUN_0121c4d4(auStack_98);
    }
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_c0 = 2;
    local_c8 = &local_b8;
    local_d0 = *(undefined4 *)(lVar8 + 0x20);
    local_b8 = 0;
    local_d8 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar8 + 0x18) != (undefined4 *)0x0) {
      local_d8 = *(undefined4 **)(lVar8 + 0x18);
    }
    local_e8 = &DAT_00271aca;
    local_e0 = 1;
                    /* try { // try from 00a63ea8 to 00a63ebb has its CatchHandler @ 00a644c8 */
    iVar3 = FUN_0121c0a4(&local_c8,&local_d8,&local_e8,1);
    if (iVar3 == 2) {
      uStack_f8 = param_3[1];
      uStack_100 = *param_3;
      uStack_108 = CONCAT44(uStack_ac,uStack_b0);
      local_110 = local_b8;
                    /* try { // try from 00a63ed4 to 00a63ee7 has its CatchHandler @ 00a644c4 */
      FUN_00a58058(&local_f0,&uStack_100,&local_110,2);
      if (local_f0 != (long *)0x0) {
        local_160 = 0x15;
        local_168 = "delivery-notification";
                    /* try { // try from 00a63f04 to 00a63f0f has its CatchHandler @ 00a644a4 */
        iVar3 = FUN_0070c664(param_2,&local_168);
        lVar8 = *param_2 + (long)iVar3 * 0x28;
        if ((iVar3 == (int)param_2[1]) || (*(int *)(lVar8 + 0x10) != 3)) {
LAB_00a63fd8:
          uVar4 = 0;
        }
        else {
          local_160 = 6;
          local_168 = "status";
                    /* try { // try from 00a63f58 to 00a63f63 has its CatchHandler @ 00a6447c */
          iVar3 = FUN_0070c664(lVar8 + 0x18,&local_168);
          lVar9 = *(long *)(lVar8 + 0x18) + (long)iVar3 * 0x28;
          if ((iVar3 == *(int *)(lVar8 + 0x20)) ||
             ((*(int *)(lVar9 + 0x10) != 1 || (*(int *)(lVar9 + 0x20) != 9)))) goto LAB_00a63fd8;
          plVar1 = (long *)&DAT_002bc31a;
          if (*(long **)(lVar9 + 0x18) != (long *)0x0) {
            plVar1 = *(long **)(lVar9 + 0x18);
          }
          if (*plVar1 != 0x65726576696c6564 || (char)plVar1[1] != 'd') goto LAB_00a63fd8;
          uStack_118 = CONCAT44(uStack_9c,uStack_a0);
          local_58 = 0.0;
          local_120 = local_a8;
          local_168 = "datetime";
          local_160 = 8;
                    /* try { // try from 00a641e0 to 00a6429b has its CatchHandler @ 00a6446c */
          iVar3 = FUN_0070c664(lVar8 + 0x18,&local_168);
          lVar9 = *(long *)(lVar8 + 0x18) + (long)iVar3 * 0x28;
          if ((iVar3 == *(int *)(lVar8 + 0x20)) || (*(int *)(lVar9 + 0x10) != 1)) {
            dVar11 = 0.0;
          }
          else {
            uStack_60 = 0;
            uStack_68 = 0;
            local_62 = 0;
            local_160 = *(undefined4 *)(lVar9 + 0x20);
            local_70[0] = 0;
            local_168 = "";
            if (*(char **)(lVar9 + 0x18) != (char *)0x0) {
              local_168 = *(char **)(lVar9 + 0x18);
            }
            uVar6 = FUN_01222818(&uStack_68,local_70,&local_168);
            dVar11 = 0.0;
            if ((uVar6 & 1) != 0) {
              FUN_01237200(0,&local_58,&uStack_68);
              dVar11 = (local_58 + (double)(long)local_70[0] * -60.0) - param_1;
            }
          }
          uVar4 = FUN_0097d6f8(dVar11,local_f0,&local_120,local_88);
        }
        local_160 = 0x14;
        local_168 = "display-notification";
                    /* try { // try from 00a63ff0 to 00a63ffb has its CatchHandler @ 00a6449c */
        iVar3 = FUN_0070c664(param_2,&local_168);
        lVar8 = *param_2 + (long)iVar3 * 0x28;
        if ((iVar3 != (int)param_2[1]) && (*(int *)(lVar8 + 0x10) == 3)) {
          local_160 = 6;
          local_168 = "status";
                    /* try { // try from 00a64044 to 00a6404f has its CatchHandler @ 00a64474 */
          iVar3 = FUN_0070c664(lVar8 + 0x18,&local_168);
          lVar9 = *(long *)(lVar8 + 0x18) + (long)iVar3 * 0x28;
          if ((iVar3 != *(int *)(lVar8 + 0x20)) &&
             ((*(int *)(lVar9 + 0x10) == 1 && (*(int *)(lVar9 + 0x20) == 9)))) {
            plVar1 = (long *)&DAT_002bc31a;
            if (*(long **)(lVar9 + 0x18) != (long *)0x0) {
              plVar1 = *(long **)(lVar9 + 0x18);
            }
            if (*plVar1 == 0x6579616c70736964 && (char)plVar1[1] == 'd') {
              uStack_128 = CONCAT44(uStack_9c,uStack_a0);
              local_58 = 0.0;
              local_130 = local_a8;
              local_168 = "datetime";
              local_160 = 8;
                    /* try { // try from 00a640e4 to 00a64167 has its CatchHandler @ 00a64464 */
              iVar3 = FUN_0070c664(lVar8 + 0x18,&local_168);
              lVar9 = *(long *)(lVar8 + 0x18) + (long)iVar3 * 0x28;
              if ((iVar3 == *(int *)(lVar8 + 0x20)) || (*(int *)(lVar9 + 0x10) != 1)) {
                dVar11 = 0.0;
              }
              else {
                uStack_60 = 0;
                uStack_68 = 0;
                local_62 = 0;
                local_160 = *(undefined4 *)(lVar9 + 0x20);
                local_70[0] = 0;
                local_168 = "";
                if (*(char **)(lVar9 + 0x18) != (char *)0x0) {
                  local_168 = *(char **)(lVar9 + 0x18);
                }
                uVar6 = FUN_01222818(&uStack_68,local_70,&local_168);
                dVar11 = 0.0;
                if ((uVar6 & 1) != 0) {
                  FUN_01237200(0,&local_58,&uStack_68);
                  dVar11 = (local_58 + (double)(long)local_70[0] * -60.0) - param_1;
                }
              }
                    /* try { // try from 00a642a8 to 00a642b7 has its CatchHandler @ 00a64464 */
              uVar5 = FUN_0097d86c(dVar11,local_f0,&local_130,local_88);
              uVar4 = uVar4 | uVar5;
            }
          }
        }
                    /* try { // try from 00a642bc to 00a642c7 has its CatchHandler @ 00a64494 */
        FUN_0097e04c(&local_168,local_f0);
                    /* try { // try from 00a642d4 to 00a64357 has its CatchHandler @ 00a644ac */
        if ((local_131 == '\0') && (uVar6 = FUN_0109f7f0(&local_168), (uVar6 & 1) != 0)) {
          if (local_131 != '\0') {
                    /* try { // try from 00a64440 to 00a64453 has its CatchHandler @ 00a644ac */
                    /* WARNING: Subroutine does not return */
            FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
          }
          if (0x14 < local_150) {
            plVar1 = (long *)&DAT_002bc31a;
            if (local_158 != (long *)0x0) {
              plVar1 = local_158;
            }
            if (((*plVar1 == 0x642d6f7263612d78 && plVar1[1] == 0x656d2d6574656c65) &&
                 *(long *)((long)plVar1 + 0xd) == 0x6567617373656d2d) &&
               (iVar3 = FUN_0097dd24(local_f0), iVar3 == 8)) {
              uVar5 = *(uint *)(local_f0 + 0x11);
              uVar6 = (ulong)uVar5;
              if ((int)uVar5 < 1) {
                if (uVar5 != 0) goto LAB_00a643c8;
              }
              else {
                piVar10 = (int *)(local_f0[0x10] + 0x40);
                do {
                  if (*piVar10 == 5) {
                    if ((int)uVar6 != 0) {
                      uVar7 = 0;
                      goto LAB_00a643a8;
                    }
                    break;
                  }
                  uVar6 = uVar6 - 1;
                  piVar10 = piVar10 + 0x32;
                } while (uVar6 != 0);
              }
              uVar7 = 1;
LAB_00a643a8:
              local_170 = local_f0;
              *(int *)((long)local_f0 + 0xa4) = *(int *)((long)local_f0 + 0xa4) + 1;
                    /* try { // try from 00a643b8 to 00a643bf has its CatchHandler @ 00a64454 */
              FUN_00a58834(&local_170,uVar7);
              FUN_006bcbd0(&local_170);
            }
          }
        }
LAB_00a643c8:
        if ((uVar4 & 1) != 0) {
                    /* try { // try from 00a643cc to 00a643d3 has its CatchHandler @ 00a644ac */
          FUN_0096ea60(local_f0);
        }
        if (local_131 == '\0') {
          FUN_006a769c(auStack_148);
          FUN_0121c4d4(&local_158);
          FUN_0121c4d4(&local_168);
        }
        if ((int)local_f0[0x14] - 1U < 2) {
                    /* try { // try from 00a64408 to 00a6440f has its CatchHandler @ 00a64484 */
          FUN_0096ea60(local_f0);
        }
        iVar3 = *(int *)((long)local_f0 + 0xa4);
        iVar2 = iVar3 + -1;
        *(int *)((long)local_f0 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar3 < 1) {
          (**(code **)(*local_f0 + 8))(local_f0);
        }
        FUN_0121c4d4(auStack_80);
        goto LAB_00a6419c;
      }
    }
    FUN_0121c4d4(auStack_80);
  }
  uVar4 = 0;
LAB_00a6419c:
  return uVar4 & 1;
}

